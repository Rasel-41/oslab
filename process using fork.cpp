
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
        cout << "Child Process" << endl;
        cout << "Child PID: " << getpid() << endl;
        cout << "Parent PID: " << getppid() << endl;
    }
    else if(pid > 0)
    {
        cout << "Parent Process" << endl;
        cout << "Parent PID: " << getpid() << endl;
        cout << "Child PID: " << pid << endl;

        wait(NULL);
    }
    else
    {
        cout << "Fork Failed" << endl;
    }

    return 0;
}

