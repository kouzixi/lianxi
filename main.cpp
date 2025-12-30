#include "lianxi.h"
#include <QtWidgets/QApplication>

int main(int argc, char *argv[])
{
    QApplication app(argc, argv);
    lianxi window;
    window.show();
    return app.exec();
}
