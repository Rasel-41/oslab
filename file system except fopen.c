#include <stdio.h>
#include <stdlib.h>
#include <io.h>
#include <fcntl.h>

void createFile()
{
    char name[50];

    printf("Enter file name: ");
    scanf("%s", name);

    int fd = _open(name, O_CREAT | O_RDWR, 0666);

    if(fd == -1)
        printf("File creation failed!\n");
    else
    {
        printf("File created successfully.\n");
        _close(fd);
    }
}

void readFile()
{
    char name[50];
    char data[500];

    printf("Enter file name: ");
    scanf("%s", name);

    int fd = _open(name, O_RDONLY);

    if(fd == -1)
    {
        printf("File not found!\n");
        return;
    }

    int n = _read(fd, data, 499);
    data[n] = '\0';

    printf("\nFile Content:\n%s\n", data);

    _close(fd);
}

int main()
{
    int choice;

    while(1)
    {
        printf("\n1. Create File\n");
        printf("2. Read File\n");
        printf("3. Exit\n");

        printf("Enter Choice: ");
        scanf("%d", &choice);

        switch(choice)
        {
        case 1:
            createFile();
            break;

        case 2:
            readFile();
            break;

        case 3:
            exit(0);

        default:
            printf("Invalid Choice!\n");
        }
    }
}
