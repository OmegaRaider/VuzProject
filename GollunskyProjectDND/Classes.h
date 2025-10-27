#pragma once
#ifndef Classes_h
#include "BaseClass.h"
#endif // !Classes_h




//наследование - использование доступных свойств
// и методов класса родителям (parent), классом наследником(child)
class Warrior : virtual public Npc //наследование с модификатором public (неизменное)
{
protected:  //модификатор доступа (приватный - защищенный, доступ к полям, только внутри класса)
    unsigned short strenght{ 31 };
    string weapons[4] = { "кастет", "дубинка", "клинок", "меч" };
public:
    //конструктор - метод, который вызывается в момент создания экземпляра
    //класса (вручную вызвать в основном потоке программы не можем)

    Warrior();
    //кастомный конструктор
    Warrior(string name, unsigned int health, float damage);
  

    void GetWeapons();
    void GetInfo() override; //полиморфизм (перегрузка для метода)
   
    void Create() override;

    //перегрузка операторов
    
    bool operator == (const Warrior& warrior) const {

        return  (warrior.damage == this->damage)&&(warrior.health == this->health)&&(warrior.lvl == this->lvl);
    };

    
    //деструктор - метод, который вызывается автоматически при высвобождении памяти
    //при окончании работы с экземпляром класса (нельзя вызвать вручную)
    ~Warrior(); //деструктор всегда без аргументов
   
};



class Wizard : virtual public Npc
{
protected:
    unsigned short intellect = 27;
    string spell[4] = { "вспышка", "магисческая стрела", "огненный шар", "метеоритный дождь" };
public:
    Wizard();
    Wizard(string name, unsigned int health, float damage);
    void GetInfo() override; //полиморфизм (перегрузка для метода)
    void CastSpell();
    void Create() override;

    Wizard operator + (const Wizard& wizard) const {

        return  Wizard(
            this->name,
            this->health+wizard.health,
            this->damage+wizard.damage);
    }

    Wizard operator +(const Wizard& wizard) {
    
    
    
    };
     
    ~Wizard(); //деструктор всегда без аргументов


};




//2 уникальных свойства и 2 метода для класса паладин. Обязательно продублировать их в архитектуру (draw.io)
class Paladin : public Warrior, public Wizard //множественное наследование
    //классы родители перечисляются через 
{
public:
    Paladin()
    {
        damage = 15;
        health = 25;
        intellect = 20;
        strenght = 20;
    }
    void GetInfo() override;
    void Create() override;
    ~Paladin();
};


class Player {



public: 
    void Create(Npc* player);

    }; 
