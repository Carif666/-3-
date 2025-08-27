cmake_minimum_required(VERSION 3.16)

project(Login_Table VERSION 0.1 LANGUAGES CXX)

set(CMAKE_AUTOUIC ON)
set(CMAKE_AUTOMOC ON)
set(CMAKE_AUTORCC ON)

set(CMAKE_CXX_STANDARD 17)
set(CMAKE_CXX_STANDARD_REQUIRED ON)

# 统一查找 Qt5/Qt6
find_package(QT NAMES Qt6 Qt5 REQUIRED COMPONENTS Widgets)
find_package(Qt${QT_VERSION_MAJOR} REQUIRED COMPONENTS Widgets)

# 定义所有源文件（包含 login 和 logon 相关文件）
set(PROJECT_SOURCES
    main.cpp
    login.cpp
    login.h
    login.ui
    logon.h
    logon.cpp
    logon.ui
)

# 创建可执行文件（兼容 Qt5/Qt6）
if(${QT_VERSION_MAJOR} GREATER_EQUAL 6)
    qt_add_executable(Login_Table
        MANUAL_FINALIZATION
        ${PROJECT_SOURCES}

    )
else()
    if(ANDROID)
        add_library(Login_Table SHARED ${PROJECT_SOURCES})
    else()
        add_executable(Login_Table ${PROJECT_SOURCES})
    endif()
endif()

# 链接 Qt 库
target_link_libraries(Login_Table PRIVATE
    Qt${QT_VERSION_MAJOR}::Widgets
    Qt${QT_VERSION_MAJOR}::Core
    Qt${QT_VERSION_MAJOR}::Gui
)

# 跨平台配置
if(QT_VERSION_MAJOR EQUAL 6)
    qt_finalize_executable(Login_Table)
endif()

# 安装配置（可选）
include(GNUInstallDirs)
install(TARGETS Login_Table
    BUNDLE DESTINATION .
    LIBRARY DESTINATION ${CMAKE_INSTALL_LIBDIR}
    RUNTIME DESTINATION ${CMAKE_INSTALL_BINDIR}
)
