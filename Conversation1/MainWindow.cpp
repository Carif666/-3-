#include "mainwindow.h"
#include "ui_MainWindow.h"
#include "ui_mainwindow.h"
#include <QMessageBox>

MainWindow::MainWindow(QWidget *parent)
    : QMainWindow(parent)
    , ui(new Ui::MainWindow)
    , tcpSocket(new QTcpSocket(this))
{
    ui->setupUi(this);

    connect(tcpSocket, &QTcpSocket::readyRead, this, &MainWindow::readData);
    connect(tcpSocket, &QAbstractSocket::errorOccurred,
            this, &MainWindow::displayError);
}

MainWindow::~MainWindow()
{
    delete ui;
}

void MainWindow::on_connectButton_clicked()
{
    QString ip = ui->ipLineEdit->text();
    tcpSocket->connectToHost(ip, 8888);
}

void MainWindow::on_sendButton_clicked()
{
    if(tcpSocket->state() == QAbstractSocket::ConnectedState) {
        QString message = ui->messageLineEdit->text();
        tcpSocket->write(message.toUtf8());
        ui->messageLineEdit->clear();
    }
}

void MainWindow::readData()
{
    QByteArray data = tcpSocket->readAll();
    ui->chatTextEdit->append("Received: " + QString::fromUtf8(data));
}

void MainWindow::displayError(QAbstractSocket::SocketError socketError)
{
    Q_UNUSED(socketError)
    QMessageBox::critical(this, "Error", tcpSocket->errorString());
    tcpSocket->close();
}
