#pragma once
#ifndef Evil_h
#include "BaseClass.h"
#include "Classes.h"
#endif // !Evil_h

//Делегирование
using namespace std;
class worldevel {
protected: //модификатор доступа защищенный (дает доступ внутри класса родителя и наследника)
    //но все еще не дает доступ в основном потоке программы
    string name{ "персонаж" };
    unsigned int health{ 10 };
    float damage{ 5 };
    unsigned short lvl{ 1 };
    bool isAlive{ true };
public:

    // Плохой пример
    //worldevel() {
    //    // конструктор по умолчанию
    //    name = "Староста";
    //    health = 999;
    //    damage = 1000;
    //    lvl = 2;
    //    isAlive = true;
    //    }

    //worldevel(string n) {
    //    // конструктор c именем
    //    name = n;
    //    health = 9990;
    //    damage = 10000;
    //    lvl = 20;
    //    isAlive = true;
    //}
    //worldevel(string n,float d) {
    //    // конструктор имя+удар
    //    name = n;
    //    health = 9990;
    //    damage = d;
    //    lvl = 20;
    //    isAlive = true;
    //}

    // Конструктор 
    worldevel(string n, int h, float d, unsigned short l, bool isA);

    // делегрование  
    worldevel();
    worldevel(string n);
    worldevel(string n, int h);

    // НАПИСАТЬ МЕтод info

    ~worldevel();


};

