
#include <iostream>
#include <unistd.h>
#include <sys/wait.h>
using namespace std;

int main()
{
    pid_t pid;

    pid = fork();

    if(pid == 0)
    {
        cout << "Consumer is sleeping..." << endl;

        sleep(3);

        cout << "Consumer is awake!" << endl;
        cout << "Consumer consumed item" << endl;
    }
    else
    {
        cout << "Producer is producing item..." << endl;

        sleep(1);

        cout << "Producer produced item" << endl;
        cout << "Producer wakeup Consumer" << endl;

        wait(NULL);
    }

    return 0;
}

