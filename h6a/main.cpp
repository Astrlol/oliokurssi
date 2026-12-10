#include "myclass.h"


using namespace std;

int main()
{
    std::unique_ptr<MyClass> c = std::make_unique<MyClass>();
    c->raiseMySignal();

    return 0;
}
