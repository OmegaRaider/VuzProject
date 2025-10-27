#include "Evil.h"

worldevel::worldevel(string n, int h, float d, unsigned short l, bool isA) :name(n), health(h), damage(d), lvl(l), isAlive(isA) {
    //логика конструктора
    cout << "Вражина студента " << name << "Респавнулся";
}

worldevel::worldevel() :worldevel("Первак", 1, 1, 1, true) {

}
worldevel::worldevel(string n) :worldevel(n, health, damage, lvl, isAlive) {}
worldevel::worldevel(string n, int h):worldevel(n, h, damage, lvl, isAlive) {}

worldevel::~worldevel()
{
    cout << "Вражина студента " << name << "Повержен";
}

;
