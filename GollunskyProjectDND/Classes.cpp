#include "Classes.h"

Warrior::Warrior()
{ //конструктор по умолчанию, когда нет аргументов
    {
        cout << "конструктор война по умолчанию" << endl;
        name = "воин";
        health = 35;
        damage = 10;
    }
}

Warrior::Warrior(string name, unsigned int health, float damage)
{
    {
        cout << "кастомный конструктор война" << endl;
        this->name = name;
        this->health = health;
        this->damage = damage;
    }
}

void Warrior::GetWeapons()
{
 
        cout << name << " взял в руки " << weapons[lvl - 1];
  
}

void Warrior::GetInfo()
    {
        Npc::GetInfo();
        cout << "Сила - " << strenght << endl;
        cout << "Доступное оружие - ";
        for (int i = 0; i < lvl; i++)
        {
            cout << weapons[i] << endl;
        }
    }

void Warrior::Create()
{
    cout << "Вы создали война" << endl;
    cout << "Введите имя персонажа\t";
    cin >> name;
    GetInfo();
    GetWeapons();
}

Warrior::~Warrior()
{
    cout << name << " пал смертью храбрых" << endl;
}

Wizard::Wizard()
{
    cout << "конструктор волшебника по умолчанию" << endl;
    name = "волшебник";
    health = 23;
    damage = 15;
}

Wizard::Wizard(string name, unsigned int health, float damage)
{
    cout << "кастомный конструктор волшебника" << endl;
    this->name = name;
    this->health = health;
    this->damage = damage;
}

void Wizard::GetInfo()
{
    Npc::GetInfo();
    cout << "Интеллект - " << intellect << endl;
    cout << "Доступные заклинания в книге заклинаний - ";
    for (int i = 0; i < lvl; i++)
    {
        cout << spell[i] << endl;
    }
}

void Wizard::CastSpell()
{
    cout << name << " применяет " << spell[lvl - 1] << endl;
}

void Wizard::Create()

{
    cout << "Вы создали волшебника" << endl;
    cout << "Введите имя персонажа\t";
    cin >> name;
    GetInfo();
    CastSpell();
}

Wizard::~Wizard()
{
    cout << name << " испустил дух" << endl;
}

void Paladin::GetInfo()
{
    Warrior::GetInfo();
    cout << "Интеллект - " << intellect << endl;
    cout << "Доступные заклинания в книге заклинаний - ";
    for (int i = 0; i < lvl; i++)
    {
        cout << spell[i] << endl;
    }
}
void Paladin::Create()

{
    cout << "Вы создали паладина" << endl;
    cout << "Введите имя персонажа\t";
    cin >> name;
    GetInfo();
    GetWeapons();
    CastSpell();
}

Paladin::~Paladin()
{
    cout << name << " отправился к праотцам " << endl;
}

void Player:: Create(Npc* player) {
    player->Create();

};