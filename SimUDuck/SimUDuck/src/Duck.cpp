#include "Duck.h"
#include <iostream>

using namespace std;

void Duck::performfly()
{
    flybehavior->fly();
}

void Duck::performquack()
{
    quackbehavior->quack();
}

MallardDuck::MallardDuck()
{
    flybehavior = new FlyWithWings();
    quackbehavior = new Quack();
}

/**************** Implementações *****************************/

void FlyWithWings::fly()
{
    cout << "I'm flying!!!" << endl;
}

void FlyNoWay::fly()
{
    cout << "I can't fly" << endl;
}

void Quack::quack()
{
    cout << "Quack" << endl;
}

void Squeak::quack()
{
    cout << "Squeak" << endl;
}

void MuteQuack::quack()
{
    cout << "Silence" << endl;
}
