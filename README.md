# DesignWindow

一個基於 Qt5 的文字編輯器應用程式，具有完整的工具列功能。

## 功能特色

### 檔案操作
- **新增 (Ctrl+N)**: 建立新文件（如有未儲存內容會提示儲存）
- **開啟 (Ctrl+O)**: 開啟現有文字檔案
- **關閉**: 關閉目前檔案（如有未儲存內容會提示儲存）
- **儲存 (Ctrl+S)**: 儲存目前檔案
- **另存新檔**: 將檔案儲存到新位置
- **退出**: 結束應用程式

### 編輯操作
- **還原 (Ctrl+Z)**: 復原上一步操作
- **剪下 (Ctrl+X)**: 剪下選取的文字
- **複製 (Ctrl+C)**: 複製選取的文字
- **貼上 (Ctrl+V)**: 貼上剪貼簿內容
- **全選 (Ctrl+A)**: 選取所有文字

### 主題設定
- **深色主題**: 切換至深色介面主題
- **淺色主題**: 切換至淺色介面主題（預設）

## 建置說明

### 環境需求
- Qt 5.x
- qmake
- C++17 編譯器

### Ubuntu/Debian 系統
```bash
sudo apt-get install qtbase5-dev qt5-qmake
```

### 編譯步驟
```bash
qmake DesignWindow.pro
make
```

### 執行程式
```bash
./DesignWindow
```

## 專案結構
- `main.cpp`: 應用程式進入點
- `mainwindow.h/cpp`: 主視窗類別實作
- `mainwindow.ui`: Qt Designer UI 檔案
- `images/`: 工具列圖示資源
- `DesignWindow.pro`: qmake 專案檔

## 分支說明
- `main`: 主要分支
- `dev/AI`: 開發分支，包含所有已完成的工具列功能
- `copilot/enhance-toolbar-features`: 功能增強分支

## 授權
請參考專案授權條款。

