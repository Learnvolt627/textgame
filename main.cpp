#include <iostream>
using namespace std;

int route;
int choice;
char replay;

int main()
{
    do{
    cout << "=== OPERATION NIGHT HAWK ===" << endl;
    cout << "You are leading a reconnaissance team." << endl;
    cout << "Mission:" << endl;
    cout << "Gather intelligence and return safely." << endl;

    cout << R"(Choose infiltration route:

                1. Forest Route
                2. River Route
                3. Mountain Route)"
         << endl;

    cin >> route ;

    if (route==1)
    {
        cout << R"(You encounter an enemy patrol.

                    1. Hide
                    2. Attack)"
             << endl;
        cin >> choice;
        if (choice==1)
        {
            cout << R"(You avoid detection and gather intel.

MISSION SUCCESS)";
        }

        else if (choice==2)
        {
            cout << R"(Enemy reinforcements arrive.

MISSION FAILED)";
        }
        else
{
    cout << "Invalid choice" << endl;
}
    }

    else if (route==2)
    {
        cout << R"(The river current is strong.

1. Cross now
2. Wait until night)"
             << endl;
        cin >> choice;
        if (choice == 1)
        {
            cout << R"(Your team is swept away.

MISSION FAILED)" << endl;
        }
        else if (choice==2)
        {
            cout <<R"(You cross safely and gather intel.

MISSION SUCCESS)"<<endl;
        }
        else
{
    cout << "Invalid choice" << endl;
}
    }
    else if (route==3)
    {
        cout << R"(You discover an enemy outpost.

1. Observe
2. Sabotage)" << endl;
        cin >> choice;
        if (choice==1)
        {
            cout << R"(You collect valuable intelligence.

MISSION SUCCESS)" << endl;

        }
        else if (choice==2)
        {
            cout << R"(The explosives alert the enemy.

CAPTURED)" << endl;
        }
        else
{
    cout << "Invalid choice" << endl;
}
    }
    else
    {
    cout << "Invalid route" << endl;
    }

    
    cout << "do you want to play again?(y/n)";
    cin >> replay;

   

    } while (replay == 'y');
}