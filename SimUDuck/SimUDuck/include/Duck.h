#ifndef DUCK_H
#define DUCK_H

/**************** COMPORTAMENTOS *****************************/

// A ORDEM DAS CLASSES IMPORTA. NÃO É POSSIVEL USAR UMA CLASSE ANTES DE DECLARA-LA.

class FlyBehavior
{
public:
    virtual void fly() = 0;
    virtual ~FlyBehavior() = default;
};

class FlyWithWings : public FlyBehavior
{
public:
    void fly() override;
};

class FlyNoWay : public FlyBehavior
{
public:
    void fly() override; // OVERRIDE GARANTE O POLIMORFISMO - SOBRESCREVE O MÉTODO  ABSTRATO DA CLASSE BASE.
};

class QuackBehavior
{
public:
    virtual void quack() = 0;
    virtual ~QuackBehavior() = default;
};

class Quack : public QuackBehavior
{
public:
    void quack() override;
};

class MuteQuack : public QuackBehavior
{
public:
    void quack() override;
};

class Squeak : public QuackBehavior
{
public:
    void quack() override;
};

/****************************** CLASSE PAI *****************************************/

class Duck
{
protected:
    FlyBehavior *flybehavior;     // flybehavior APONTA PARA UM OBJETO DO TIPO FLYBEHAVIOR
    QuackBehavior *quackbehavior; // UM OBJETO DUCK TEM UM OBJETO FLYBEHAVIOR*/

public:
    void performfly();
    void performquack();
    virtual ~Duck() = default;
};

/******************** CLASSES DE PATOS ************************************ */

class MallardDuck : public Duck
{
public:
    MallardDuck();
};

#endif
