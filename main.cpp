#include <QGuiApplication>
#include <QQmlApplicationEngine>

#include "SimpleController.h"

/**
 * @brief メイン関数
 */
int main(int argc, char *argv[]) {

    QGuiApplication app(argc, argv);


    // コントローラクラスの登録
    // QMLからQ_INVOKABLE定義の共通機能を呼び出せるようにするための登録処理
    qmlRegisterSingletonInstance(
        "MyApp",
        1, 0,
        "SimpleController",
        &SimpleController::instance()
        );

    // C++からのController共通機能の呼び出しテスト
    SimpleController::instance().hello();


    QQmlApplicationEngine engine;
    const QUrl url(QStringLiteral("qrc:/Qt_SimpleController_Sample/main.qml"));
    QObject::connect(
        &engine,
        &QQmlApplicationEngine::objectCreated,
        &app,
        [url](QObject *obj, const QUrl &objUrl) {
            if (!obj && url == objUrl)
                QCoreApplication::exit(-1);
        },
        Qt::QueuedConnection);
    engine.load(url);

    return app.exec();
}
