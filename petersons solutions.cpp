
#include <iostream>
#include <thread>
using namespace std;

int flag[2] = {0, 0};
int turn;

void process(int id)
{
    int other = 1 - id;

    flag[id] = 1;
    turn = other;

    while(flag[other] == 1 && turn == other)
    {
        // Waiting
    }

    cout << "Process " << id << " is in Critical Section" << endl;

    flag[id] = 0;

    cout << "Process " << id << " is leaving Critical Section" << endl;
}

int main()
{
    thread t1(process, 0);
    thread t2(process, 1);

    t1.join();
    t2.join();

    return 0;
}

