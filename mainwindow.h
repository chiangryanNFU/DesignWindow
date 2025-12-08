#ifndef MAINWINDOW_H
#define MAINWINDOW_H

#include <QMainWindow>
#include"ui_mainwindow.h"

class MainWindow : public QMainWindow,
                   public Ui_MainWindow
{
    Q_OBJECT

public:
    MainWindow(QWidget *parent = nullptr);
    ~MainWindow();

private slots:
    // File operations
    void onNewFile();
    void onOpenFile();
    void onCloseFile();
    void onSaveFile();
    void onSaveAsFile();
    void onQuit();
    
    // Edit operations
    void onUndo();
    void onCut();
    void onCopy();
    void onPaste();
    void onSelectAll();
    
    // Theme operations
    void onDarkTheme();
    void onLightTheme();

private:
    QString currentFilePath;
};
#endif // MAINWINDOW_H
