#pragma once

#include <QtWidgets/QMainWindow>
#include "ui_lianxi.h"
#include <QPushButton>

class lianxi : public QMainWindow
{
    Q_OBJECT

public:
    lianxi(QWidget *parent = nullptr);
    ~lianxi();

private:
    Ui::lianxiClass ui;
};

