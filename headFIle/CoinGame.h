//
// Created by austincrane on 2026/5/19.
//

#ifndef QTINCLION2_COINGAME_COINGAME_H
#define QTINCLION2_COINGAME_COINGAME_H

#include <QWidget>
#include<QPushButton>
#include<QPainter>
QT_BEGIN_NAMESPACE

namespace Ui {
    class CoinGame;
}

QT_END_NAMESPACE

class CoinGame : public QWidget {
    Q_OBJECT

public:
    explicit CoinGame(QWidget *parent = nullptr);
    //退出功能
    void exitTheGame(QPushButton *Button);
    void startCoinGame(QPushButton *Button);
    void paintEvent(QPaintEvent *event) override;

    ~CoinGame() override;

private:
    Ui::CoinGame *ui;
};


#endif //QTINCLION2_COINGAME_COINGAME_H
