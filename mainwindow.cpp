#include "mainwindow.h"
#include "ui_mainwindow.h"
#include <QApplication>

MainWindow::MainWindow(QWidget *parent)
    : QMainWindow(parent)
{
    setupUi(this);

    // Connect theme actions to slots
    connect(actionDarkTheme, &QAction::triggered, this, &MainWindow::setDarkTheme);
    connect(actionLightTheme, &QAction::triggered, this, &MainWindow::setLightTheme);

    // Set dark theme as default
    setDarkTheme();
}

MainWindow::~MainWindow() {}

void MainWindow::setDarkTheme()
{
    qApp->setStyleSheet(
        "QMainWindow { background-color: #2b2b2b; }"
        "QMenuBar { background-color: #3c3f41; color: #bbbbbb; }"
        "QMenuBar::item:selected { background-color: #4b6eaf; }"
        "QMenu { background-color: #3c3f41; color: #bbbbbb; border: 1px solid #555555; }"
        "QMenu::item:selected { background-color: #4b6eaf; }"
        "QToolBar { background-color: #3c3f41; border: none; spacing: 3px; }"
        "QToolButton { background-color: #3c3f41; color: #bbbbbb; border: none; padding: 5px; }"
        "QToolButton:hover { background-color: #4b6eaf; }"
        "QStatusBar { background-color: #3c3f41; color: #bbbbbb; }"
        "QWidget { background-color: #2b2b2b; color: #bbbbbb; }"
    );
}

void MainWindow::setLightTheme()
{
    qApp->setStyleSheet("");
}
