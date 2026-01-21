#include <iostream>
using namespace std;

class IFlyable
{
public:
    virtual void Fly() = 0;
    virtual ~IFlyable() {}
};

class Animal
{
public:
    virtual void Sound() = 0;
    virtual ~Animal() {}
};

class Parrot : public Animal, public IFlyable
{
public:
    void Sound() override
    {
        cout << "Parrot says: Hello!\n";
    }

    void Fly() override
    {
        cout << "Parrot is flying\n";
    }
};

class Plane : public IFlyable
{
public:
    void Fly() override
    {
        cout << "Plane is flying\n";
    }
};

void MakeFly(IFlyable* obj)
{
    obj->Fly();
}

int main()
{
    Parrot parrot;
    Plane plane;

    MakeFly(&parrot);
    MakeFly(&plane);
}
