#include "HelloWorld.h"
#include "Helper.hpp"

int main(int argc, char const *argv[])
{
    HelloWorld obj;
    std::cout <<
    Helper::tolower(obj.sayHello());
    return 0;
}
