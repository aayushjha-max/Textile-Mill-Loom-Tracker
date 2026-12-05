#include <iostream>
#include <fstream>
#include <iomanip>
using namespace std;

class Loom
{
    int id;
    const int speed;
    int production;
    int hours;

    static int totalProduction;

public:
    Loom(int i, int s) : id(i), speed(s)
    {
        production = 0;
        hours = 0;
    }

    void addProduction(int h, int p)
    {
        hours = hours + h;
        production = production + p;
        totalProduction = totalProduction + p;

        ofstream file("looms.txt", ios::app);

        file << "Loom ID: " << id
             << "  Hours: " << h
             << "  Production: " << p << " metres"
             << endl;

        file.close();

        cout << "\nProduction saved successfully!\n";
    }

    void display()
    {
        cout << "\nLoom ID: " << id;
        cout << "\nRated Speed: " << speed << " metres/hour";
        cout << "\nTotal Production: " << production << " metres";
        cout << "\nWorking Hours: " << hours;
        cout << "\nEfficiency: " << fixed << setprecision(2)
             << getEfficiency() << "%\n";
    }

    float getEfficiency()
    {
        if (hours == 0)
            return 0;

        return (float(production) / (speed * hours)) * 100;
    }

    int getID()
    {
        return id;
    }

    static void showTotal()
    {
        cout << "\nTotal Mill Production: "
             << totalProduction << " metres\n";
    }
};

int Loom::totalProduction = 0;

class Mill
{
    Loom l[3] = {
        Loom(101, 50),
        Loom(102, 55),
        Loom(103, 60)
    };

public:
    void showLooms()
    {
        for (int i = 0; i < 3; i++)
        {
            l[i].display();
        }
    }

    void enterProduction()
    {
        int id, h, p;
        int found = 0;

        cout << "\nEnter Loom ID: ";
        cin >> id;

        for (int i = 0; i < 3; i++)
        {
            if (l[i].getID() == id)
            {
                cout << "Enter working hours: ";
                cin >> h;

                cout << "Enter production in metres: ";
                cin >> p;

                if (h > 0 && h <= 24 && p >= 0)
                {
                    l[i].addProduction(h, p);
                }
                else
                {
                    cout << "\nInvalid input!\n";
                }

                found = 1;
                break;
            }
        }

        if (found == 0)
        {
            cout << "\nLoom not found!\n";
        }
    }

    void showReport()
    {
        cout << "\n========== MILL REPORT ==========\n";

        showLooms();

        Loom::showTotal();
    }

    void leastEfficient()
    {
        int minIndex = 0;

        for (int i = 1; i < 3; i++)
        {
            if (l[i].getEfficiency() <
                l[minIndex].getEfficiency())
            {
                minIndex = i;
            }
        }

        cout << "\nLeast Efficient Loom:\n";
        l[minIndex].display();
    }

    void viewRecords()
    {
        ifstream file("looms.txt");
        string line;

        cout << "\n========== SAVED RECORDS ==========\n";

        if (!file)
        {
            cout << "No records found!\n";
            return;
        }

        while (getline(file, line))
        {
            cout << line << endl;
        }

        file.close();
    }
};

int main()
{
    Mill m;
    int choice;

    do
    {
        cout << "\n\n===== TEXTILE MILL LOOM TRACKER =====\n";
        cout << "1. Show All Looms\n";
        cout << "2. Enter Daily Production\n";
        cout << "3. Show Mill Report\n";
        cout << "4. Find Least Efficient Loom\n";
        cout << "5. View Saved Records\n";
        cout << "6. Exit\n";

        cout << "\nEnter your choice: ";
        cin >> choice;

        if (choice == 1)
        {
            m.showLooms();
        }
        else if (choice == 2)
        {
            m.enterProduction();
        }
        else if (choice == 3)
        {
            m.showReport();
        }
        else if (choice == 4)
        {
            m.leastEfficient();
        }
        else if (choice == 5)
        {
            m.viewRecords();
        }
        else if (choice == 6)
        {
            cout << "\nThank you for using the system!\n";
        }
        else
        {
            cout << "\nInvalid choice! Try again.\n";
        }

    } while (choice != 6);

    return 0;
}
