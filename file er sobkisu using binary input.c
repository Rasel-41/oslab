#include <stdio.h>
#include <stdlib.h>
#include <io.h>
#include <fcntl.h>

void createFile()
{
    char name[100];

    printf("Enter file name: ");
    scanf("%s", name);

    int fd = _open(name, O_CREAT | O_RDWR | O_BINARY, 0666);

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
    char name[100];
    unsigned char buffer[1024];
    int n;
    long total = 0;

    printf("Enter file name: ");
    scanf("%s", name);

    int fd = _open(name, O_RDONLY | O_BINARY);

    if(fd == -1)
    {
        printf("File not found!\n");
        return;
    }

    while((n = _read(fd, buffer, sizeof(buffer))) > 0)
    {
        total += n;
    }

    printf("\nFile read successfully.\n");
    printf("File size: %ld bytes\n", total);

    _close(fd);
}

void updateFile()
{
    char name[100];
    long position;
    int value;

    printf("Enter file name: ");
    scanf("%s", name);

    int fd = _open(name, O_RDWR | O_BINARY);

    if(fd == -1)
    {
        printf("File not found!\n");
        return;
    }

    printf("Enter byte position: ");
    scanf("%ld", &position);

    printf("Enter new byte value (0-255): ");
    scanf("%d", &value);

    if(value < 0 || value > 255)
    {
        printf("Invalid byte value!\n");
        _close(fd);
        return;
    }

    if(_lseek(fd, position, SEEK_SET) == -1)
    {
        printf("Invalid position!\n");
        _close(fd);
        return;
    }

    unsigned char data = (unsigned char)value;

    _write(fd, &data, 1);

    printf("Binary content updated successfully.\n");

    _close(fd);
}

void deleteFile()
{
    char name[100];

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
        printf("3. Update Binary Content\n");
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
