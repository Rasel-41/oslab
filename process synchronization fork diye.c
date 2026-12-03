#include <stdio.h>
#include <unistd.h>
#include <sys/types.h>

int main()
{
    pid_t pid;

    pid = fork();

    if (pid < 0)
    {
        printf("Fork failed!\n");
    }

    else if (pid > 0)
    {
        // Parent Process
        printf("Parent PID: %d\n", getpid());
        printf("Child PID: %d\n", pid);

        printf("Numbers from Parent: ");
        for (int i = 1; i <= 5; i++)
        {
            printf("%d ", i);
        }
        printf("\n");
    }

    else
    {
        // Child Process
        printf("Child PID: %d\n", getpid());
        printf("Parent PID: %d\n", getppid());

        printf("Numbers from Child: ");
        for (int i = 6; i <= 10; i++)
        {
            printf("%d ", i);
        }
        printf("\n");
    }

    return 0;
}
