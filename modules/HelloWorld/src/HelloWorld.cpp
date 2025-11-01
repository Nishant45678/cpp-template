#include "HelloWorld.h"
#include "json.hpp" 

HelloWorld::HelloWorld(/* args */)
{
}

std::string HelloWorld::sayHello()
{
  json j;
  return "Hello world";
}


HelloWorld::~HelloWorld()
{
}