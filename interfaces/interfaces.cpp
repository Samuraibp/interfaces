#include "Mylibraty.h"
#include <iostream>
using namespace std;

int main()
{
    system("chcp 1251");
    system("cls");
    Pingwin pg("Линуксоид", 10, "Северная Америка");
    pg.Print();
    pg.Eat();
    pg.Fly();
    pg.Sound();
    pg.Swim();
    pg.Continent();
}




