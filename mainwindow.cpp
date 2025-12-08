#include "mainwindow.h"
#include "ui_mainwindow.h"
#include <QApplication>
#include <QFileDialog>
#include <QMessageBox>
#include <QTextStream>
#include <QFile>
#include <QFileInfo>

MainWindow::MainWindow(QWidget *parent)
    : QMainWindow(parent)
{
    setupUi(this);
    
    // Connect File menu actions
    connect(actionNew, &QAction::triggered, this, &MainWindow::onNewFile);
    connect(actionOpen, &QAction::triggered, this, &MainWindow::onOpenFile);
    connect(actionClose, &QAction::triggered, this, &MainWindow::onCloseFile);
    connect(actionSave, &QAction::triggered, this, &MainWindow::onSaveFile);
    connect(actionASave, &QAction::triggered, this, &MainWindow::onSaveAsFile);
    connect(actionQuit, &QAction::triggered, this, &MainWindow::onQuit);
    
    // Connect Edit menu actions
    connect(actionUndo, &QAction::triggered, this, &MainWindow::onUndo);
    connect(actionCuT, &QAction::triggered, this, &MainWindow::onCut);
    connect(actionCopy, &QAction::triggered, this, &MainWindow::onCopy);
    connect(actionPaste, &QAction::triggered, this, &MainWindow::onPaste);
    connect(actionAll, &QAction::triggered, this, &MainWindow::onSelectAll);
    
    // Connect Theme menu actions
    connect(actionDarkTheme, &QAction::triggered, this, &MainWindow::onDarkTheme);
    connect(actionLightTheme, &QAction::triggered, this, &MainWindow::onLightTheme);
}

MainWindow::~MainWindow() {}

// File operations
void MainWindow::onNewFile()
{
    if (!textEdit->document()->isEmpty()) {
        QMessageBox::StandardButton reply;
        reply = QMessageBox::question(this, "新增檔案", 
                                      "是否儲存目前的檔案？",
                                      QMessageBox::Yes | QMessageBox::No | QMessageBox::Cancel);
        if (reply == QMessageBox::Yes) {
            onSaveFile();
        } else if (reply == QMessageBox::Cancel) {
            return;
        }
    }
    textEdit->clear();
    currentFilePath.clear();
    setWindowTitle("MainWindow - 新檔案");
}

void MainWindow::onOpenFile()
{
    QString fileName = QFileDialog::getOpenFileName(this, "開啟檔案", "", 
                                                     "文字檔案 (*.txt);;所有檔案 (*)");
    if (!fileName.isEmpty()) {
        QFile file(fileName);
        if (file.open(QIODevice::ReadOnly | QIODevice::Text)) {
            QTextStream in(&file);
            textEdit->setPlainText(in.readAll());
            file.close();
            currentFilePath = fileName;
            setWindowTitle("MainWindow - " + QFileInfo(fileName).fileName());
        } else {
            QMessageBox::warning(this, "錯誤", "無法開啟檔案！");
        }
    }
}

void MainWindow::onCloseFile()
{
    if (!textEdit->document()->isEmpty()) {
        QMessageBox::StandardButton reply;
        reply = QMessageBox::question(this, "關閉檔案", 
                                      "是否儲存目前的檔案？",
                                      QMessageBox::Yes | QMessageBox::No | QMessageBox::Cancel);
        if (reply == QMessageBox::Yes) {
            onSaveFile();
        } else if (reply == QMessageBox::Cancel) {
            return;
        }
    }
    textEdit->clear();
    currentFilePath.clear();
    setWindowTitle("MainWindow");
}

void MainWindow::onSaveFile()
{
    if (currentFilePath.isEmpty()) {
        onSaveAsFile();
    } else {
        QFile file(currentFilePath);
        if (file.open(QIODevice::WriteOnly | QIODevice::Text)) {
            QTextStream out(&file);
            out << textEdit->toPlainText();
            file.close();
            QMessageBox::information(this, "儲存", "檔案已儲存！");
        } else {
            QMessageBox::warning(this, "錯誤", "無法儲存檔案！");
        }
    }
}

void MainWindow::onSaveAsFile()
{
    QString fileName = QFileDialog::getSaveFileName(this, "另存新檔", "", 
                                                     "文字檔案 (*.txt);;所有檔案 (*)");
    if (!fileName.isEmpty()) {
        QFile file(fileName);
        if (file.open(QIODevice::WriteOnly | QIODevice::Text)) {
            QTextStream out(&file);
            out << textEdit->toPlainText();
            file.close();
            currentFilePath = fileName;
            setWindowTitle("MainWindow - " + QFileInfo(fileName).fileName());
            QMessageBox::information(this, "另存新檔", "檔案已儲存！");
        } else {
            QMessageBox::warning(this, "錯誤", "無法儲存檔案！");
        }
    }
}

void MainWindow::onQuit()
{
    QApplication::quit();
}

// Edit operations
void MainWindow::onUndo()
{
    textEdit->undo();
}

void MainWindow::onCut()
{
    textEdit->cut();
}

void MainWindow::onCopy()
{
    textEdit->copy();
}

void MainWindow::onPaste()
{
    textEdit->paste();
}

void MainWindow::onSelectAll()
{
    textEdit->selectAll();
}

// Theme operations
void MainWindow::onDarkTheme()
{
    qApp->setStyleSheet("QMainWindow { background-color: #2b2b2b; }"
                        "QTextEdit { background-color: #1e1e1e; color: #d4d4d4; border: 1px solid #3e3e3e; }"
                        "QMenuBar { background-color: #2b2b2b; color: #d4d4d4; }"
                        "QMenuBar::item { background-color: #2b2b2b; color: #d4d4d4; }"
                        "QMenuBar::item:selected { background-color: #3e3e3e; }"
                        "QMenu { background-color: #2b2b2b; color: #d4d4d4; border: 1px solid #3e3e3e; }"
                        "QMenu::item:selected { background-color: #3e3e3e; }"
                        "QToolBar { background-color: #2b2b2b; border: 1px solid #3e3e3e; }"
                        "QStatusBar { background-color: #2b2b2b; color: #d4d4d4; }");
}

void MainWindow::onLightTheme()
{
    qApp->setStyleSheet("");
}

