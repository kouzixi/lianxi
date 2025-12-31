#include "lianxi.h"
#include <QMenu>
#include <QAction>
#include <QDebug>
#include <QMenuBar>
#include <QFileDialog>
#include <QMessageBox>
#include <QPushButton>
#include <QApplication>
#include <QTextStream>
#include <QTextCodec>
#include <QTextEdit>
#include <QTextBrowser>
#include <QFile>

lianxi::lianxi(QWidget *parent)
    : QMainWindow(parent)
{
    ui.setupUi(this);
    //创建“文件”菜单
    QMenu *fileMenu = menuBar()->addMenu(tr("文件(&F)"));
	//在“文件”菜单中添加“打开”动作
    QAction *openAct = new QAction(tr("打开(&O)"),this);
    fileMenu->addAction(openAct);
    //添加“退出”动作
    QAction *exitAct = new QAction(tr("退出(&X)"),this);
    fileMenu->addAction(exitAct);
    //添加“关于”菜单
    QMenu *aboutMenu = menuBar()->addMenu(tr("关于(&A)"));
    QAction *aboutAct = new QAction(tr("关于(&A)"),this);
    aboutMenu->addAction(aboutAct);
    connect(exitAct,SIGNAL(triggered()),this,SLOT(close()));
    connect(aboutAct,SIGNAL(triggered()),this,SLOT(about()));
    //连接“打开”动作，弹出一个对话框
    connect(openAct, &QAction::triggered, this, [this]() {
        QString fileName = QFileDialog::getOpenFileName(this, tr("打开文件"), ".", tr("Text Files (*.txt);;All Files (*)"));
        if (!fileName.isEmpty()) {
            QFile file(fileName);
            if (!file.open(QFile::ReadOnly | QFile::Text)) {
                QMessageBox::warning(this, tr("错误"), tr("无法打开文件 %1:\n%2").arg(fileName).arg(file.errorString()));
                return;
            }
            QTextStream in(&file);
            QApplication::setOverrideCursor(Qt::WaitCursor);

        }
        });
    //创建“帮助”菜单
    QMenu *helpMenu = menuBar()->addMenu(tr("帮助(&H)"));
    QAction *helpAct = new QAction(tr("帮助(&H)"),this);
    helpMenu->addAction(helpAct);
    connect(helpAct,SIGNAL(triggered()),this,SLOT(help()));
    //按钮点击：在标签中显示文字
    if (ui.pushButtonHello!=nullptr && ui.labelMessage!=nullptr)
        connect(ui.pushButtonHello, &QPushButton::clicked, ui.labelMessage, [this]() {
            ui.labelMessage->setText("你好，欢迎学习");
            });
}

lianxi::~lianxi()
{}


