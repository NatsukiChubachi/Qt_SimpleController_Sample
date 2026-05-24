/**
 * @file SimpleController.cpp
 * @brief シンプルなControllerクラス
 */

#include "SimpleController.h"

/**
 * @brief インスタンス取得関数
 * @return インスタンス
 */
SimpleController& SimpleController::instance() {

    // 初回のみインスタンスを生成し、以降はそのインスタンスを返す
    static SimpleController inst;
    return inst;
}

/**
 * @brief コンソールに文字を出力する共通機能
 */
void SimpleController::hello() {

    qDebug() << "Hello SimpleController Class!";
}


/**
 * @brief QMLからコンソールに文字を出力する共通機能
 */
void SimpleController::helloFromQML() {

    qDebug() << "Hello SimpleController Class From QML!";
}

