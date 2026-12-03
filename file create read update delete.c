
#include <stdio.h>
#include <stdlib.h>
#include <string.h>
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

void updateFile()
{
    char name[50];
    char data[500];

    printf("Enter file name: ");
    scanf("%s", name);

    int fd = _open(name, O_WRONLY);

    if(fd == -1)
    {
        printf("File not found!\n");
        return;
    }

    getchar();

    printf("Enter new text: ");
    fgets(data, sizeof(data), stdin);

    _lseek(fd, 0, SEEK_END);

    _write(fd, data, strlen(data));

    printf("File updated successfully.\n");

    _close(fd);
}

void deleteFile()
{
    char name[50];

    printf("Enter file name: ");
    scanf("%s", name);

    if(remove(name) == 0)
        printf("File deleted successfully.\n");
    else
        printf("File not found!\n");
}

int main()
{
    int choice;

    while(1)
    {
        printf("\n========== MENU ==========\n");
        printf("1. Create File\n");
        printf("2. Read File\n");
        printf("3. Update File\n");
        printf("4. Delete File\n");
        printf("5. Exit\n");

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
            updateFile();
            break;

        case 4:
            deleteFile();
            break;

        case 5:
            printf("Program End.\n");
            exit(0);

        default:
            printf("Invalid Choice!\n");
        }
    }

    return 0;
}
