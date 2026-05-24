/**
 * @file SimpleController.h
 * @brief シンプルなControllerクラス
 */

#ifndef SIMPLECONTROLLER_H
#define SIMPLECONTROLLER_H

#include <QObject>
#include <QQmlEngine>

/**
 * @brief シンプルな共通機能のControllerクラス
 */
class SimpleController : public QObject
{
    Q_OBJECT
    QML_ELEMENT

public:

    /**
     * @brief インスタンス取得関数
     * @return インスタンス
     */
    static SimpleController& instance();

    /**
     * @brief コンソールに文字を出力する共通機能
     */
    void hello();

    /**
     * @brief QMLからコンソールに文字を出力する共通機能
     */
    Q_INVOKABLE void helloFromQML();


private:
    /**
     * @brief コンストラクタ
     * @note 変数宣言やnewでインスタンス生成されないようにするためのコンストラクタ処置
     */
    SimpleController() = default;

    /**
     * @brief コピーコンストラクタ
     * @note インスタンスがコピーされないようにするためのコピーコンストラクタ処置
     */
    SimpleController( const SimpleController& ) = delete;

    /**
     * @brief コピーコンストラクタ
     * @note インスタンスがコピーされないようにするためのコピーコンストラクタ処置
     */
    SimpleController& operator=( const SimpleController& ) = delete;


};

#endif // SIMPLECONTROLLER_H
