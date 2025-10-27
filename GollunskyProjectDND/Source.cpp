#include <windows.h>
#include <iostream>
#include "BaseClass.h"
#include "Classes.h"
#include "Evil.h"

//модификаторы доступа:
//private - приватный, можно использовать только внутри самого класса
//protected - защищенный, внутри класса основного и классов наследников
//public - общедоступный, можно использовать везде, в том числе в основном потоке программы

using namespace std;




int main()
{
    setlocale(LC_ALL, "Rus");
    SetConsoleCP(1251);
    SetConsoleOutputCP(1251);

    Paladin* player3 = new Paladin();
    player3->Create();
    delete player3;

    Player* player = new Player();
    unsigned short choice = 1;
    cout << " who are you?\n 1) New Soul 2) Same one \n ";
    cin >> choice;
    while (choice > 3 || choice < 1) {


        cout << " Try again \n";
        cin >> choice;
    }
   /* if (choice == 1) {
        cout << "Tell about yourself";
        switch (choice) {
        case 1: {player -> Create(&warrior); }


        }

    }
    return 0;*/
}