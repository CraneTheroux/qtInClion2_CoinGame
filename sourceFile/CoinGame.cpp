//
// Created by austincrane on 2026/5/19.
//

// You may need to build the project (run Qt uic code generator) to get "ui_CoinGame.h" resolved

#include "../headFIle/CoinGame.h"
#include "ui_CoinGame.h"

#include<QPainter>


CoinGame::CoinGame(QWidget *parent) : QWidget(parent), ui(new Ui::CoinGame) {
    ui->setupUi(this);
    this->setWindowIcon(QIcon(":/cat.png"));

    QPainter painter;

    exitTheGame(ui->gameExit);
}

CoinGame::~CoinGame() {
    delete ui;
}

void CoinGame::exitTheGame(QPushButton *Button) {
    connect(Button,&QPushButton::clicked,this,&QApplication::quit);
}
void CoinGame::paintEvent(QPaintEvent *event) {
    QPainter painter(this);
}

void CoinGame::startCoinGame(QPushButton *Button) {
    connect(Button,&QPushButton::clicked,this,[this]() {


    });
}
