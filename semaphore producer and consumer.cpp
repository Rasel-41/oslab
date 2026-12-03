
#include <bits/stdc++.h>
using namespace std;

int mutex = 1;
int empty = 5;
int full = 0;

int buffer = 0;

void wait(int &s)
{
    while(s <= 0);
    s--;
}

void signal(int &s)
{
    s++;
}

int main()
{
    int choice;

    while(1)
    {
        cout << "\n1. Produce";
        cout << "\n2. Consume";
        cout << "\n3. Exit";
        cout << "\nEnter choice: ";
        cin >> choice;

        if(choice == 1)
        {
            if(empty == 0)
            {
                cout << "Buffer Full!\n";
            }
            else
            {
                wait(empty);
                wait(mutex);

                buffer++;
                cout << "Producer Produced Item\n";

                signal(mutex);
                signal(full);
            }
        }
        else if(choice == 2)
        {
            if(full == 0)
            {
                cout << "Buffer Empty!\n";
            }
            else
            {
                wait(full);
                wait(mutex);

                buffer--;
                cout << "Consumer Consumed Item\n";

                signal(mutex);
                signal(empty);
            }
        }
        else if(choice == 3)
        {
            break;
        }
    }

    return 0;
}

