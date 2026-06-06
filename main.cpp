#include <iostream>
using namespace std;



int main()
{
    int route;
    int choice;
    char replay;
    do{
        int health = 100;
        int ammo = 30;
        int intel = 0;
        cout << "=== OPERATION NIGHT HAWK ===" << endl;
        cout << "You are leading a reconnaissance team." << endl;
        cout << "Mission:" << endl;
        cout << "Gather intelligence and return safely." << endl;

        cout << R"(Choose infiltration route:

                1. Forest Route
                2. River Route
                3. Mountain Route)"
             << endl;

        cin >> route;

        switch (route)
        {

        case 1:

            cout << R"(You encounter an enemy patrol.

                    1. Hide
                    2. Attack)"
                 << endl;
            cin >> choice;
            if (choice == 1)
            {
                cout << R"(You avoid detection and gather intel.)"<< endl;
                intel += 15;
                
            }

            else if (choice == 2)
            {
                cout << R"(Enemy reinforcements arrive.)"
                     << endl;
                health -= 20;
                ammo -= 10;
                intel += 25;
               
            }
            else
            {
                cout << "invalid choice" << endl;
            }
            break;

        case 2:

            cout << R"(The river current is strong.

                    1. Cross now
                    2. Wait until night)"
                 << endl;

            cin >> choice;
            if (choice == 1)
            {
                cout << R"(Your team is swept away.)"
                     << endl;

                health -= 20;
                intel += 5;
               
            }
            else if (choice == 2)
            {
                cout << R"(You cross safely and gather intel.)"
                     << endl;

                intel += 10;

                
            }
            else
            {
                cout << "invalid choice" << endl;
            }
            break;

        case 3:

            cout << R"(You discover an enemy outpost.
                    1. Observe
                    2. Sabotage)"
                 << endl;
            cin >> choice;
            if (choice == 1)
            {
                cout << R"(You collect valuable intelligence.)"
                     << endl;
                intel += 20;

            
            }
            else if (choice == 2)
            {
                cout << R"(The explosives alert the enemy.)"
                     << endl;

                health -= 20;
                ammo -= 5;
                intel += 30;
            }    
            else
            {
                cout << "invalid choice" << endl;
            }
            break;

        default:
            cout << "invalid choice" << endl;
            break;

       
        }

        cout << "\n===== MISSION REPORT =====\n";

                cout << "Health: " << health << endl;
                cout << "Ammo: " << ammo << endl;
                cout << "Intel: " << intel << endl;
                
         if(health <= 0)
        {
            cout << "MISSION FAILED\n";
        }
        else if(intel >= 20)
        {
            cout << "MISSION SUCCESS\n";
        }
        else
        {
            cout << "MISSION PARTIAL SUCCESS\n";
        }
    
    
    cout << "\nDo you want to play again?(y/n)"<<endl;
    cin >> replay;

   

    } while (replay == 'y' || replay=='Y');
    return 0;
}

