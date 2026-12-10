#include <QCoreApplication>
#include "exampleclass.h"
#include <memory>

using namespace std;

int main(int argc, char *argv[])
{
    QCoreApplication a(argc, argv);

    std::unique_ptr<ExampleClass> e = std::make_unique<ExampleClass>();
    e->startToWait();

    return QCoreApplication::exec();
}
