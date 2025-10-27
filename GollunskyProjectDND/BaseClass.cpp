#include "BaseClass.h"

Npc::Npc()
{ //конструктор не private
    {
        cout << "Вы создали Npc" << endl;
    }

}

void Npc::GetInfo()
{
    {
        cout << "Имя - " << name << endl;
        cout << "Здоровье - " << health << endl;
        cout << "Урон - " << damage << endl;
    }
}

Npc::~Npc()
{//деструктор не private
    {
        cout << "Npc удален" << endl;
    }
}
