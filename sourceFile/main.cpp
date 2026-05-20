#include <QApplication>
#include <QDebug>
#include"CoinGame.h"
int main(int argc, char *argv[]) {
    QApplication a(argc, argv);
    CoinGame cg;
    cg.show();
    return QApplication::exec();
}
