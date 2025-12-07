#include <QApplication>
#include <QLabel>

int main(int argc, char *argv[]) {
    QApplication app(argc, argv);

    QLabel label("Hello Qt on SaaS!");
    label.resize(300, 100);
    label.show();

    return app.exec();
}
