#ifndef MAINWINDOW_H
#define MAINWINDOW_H

#include <QMainWindow>
#include <QTcpSocket>

QT_BEGIN_NAMESPACE
namespace Ui { class MainWindow; }
QT_END_NAMESPACE

class MainWindow : public QMainWindow
{
    Q_OBJECT

public:
    MainWindow(QWidget *parent = nullptr);
    ~MainWindow();

private slots:
    void on_connectButton_clicked();
    void on_sendButton_clicked();
    void readData();
    void displayError(QAbstractSocket::SocketError error);


private:
    Ui::MainWindow *ui;
    QTcpSocket *tcpSocket;
    quint16 blockSize = 0;
};

#endif // MAINWINDOW_H
