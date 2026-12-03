#include <stdio.h>
#include <fcntl.h>
#include <unistd.h>

int main()
{
    int choice;
    int fd, source, destination;

    char binary[32];

    unsigned int value;
    unsigned int new_value;

    char buffer[1024];
    int n;

    while (1)
    {
        printf("\n===== BINARY FILE OPERATIONS =====\n");
        printf("1. Create / Write\n");
        printf("2. Update\n");
        printf("3. Delete\n");
        printf("4. Rename\n");
        printf("5. Copy\n");
        printf("6. Exit\n");

        printf("Enter your choice: ");
        scanf("%d", &choice);

        switch (choice)
        {
            // ================= CREATE / WRITE =================
            case 1:

                printf("Enter binary number: ");
                scanf("%s", binary);

                value = 0;

                for (int i = 0; binary[i] != '\0'; i++)
                {
                    value = value * 2 + (binary[i] - '0');
                }

                fd = open("data.bin",
                          O_WRONLY | O_CREAT | O_TRUNC,
                          0644);

                if (fd == -1)
                {
                    printf("File cannot be opened\n");
                    break;
                }

                write(fd, &value, sizeof(value));

                close(fd);

                printf("Data written successfully\n");

                break;


            // ================= UPDATE =================
            case 2:

                fd = open("data.bin", O_RDWR);

                if (fd == -1)
                {
                    printf("File cannot be opened\n");
                    break;
                }

                printf("Enter new binary number: ");
                scanf("%s", binary);

                new_value = 0;

                for (int i = 0; binary[i] != '\0'; i++)
                {
                    new_value = new_value * 2 + (binary[i] - '0');
                }

                lseek(fd, 0, SEEK_SET);

                write(fd, &new_value, sizeof(new_value));

                close(fd);

                printf("Data updated successfully\n");

                break;


            // ================= DELETE =================
            case 3:

                if (unlink("data.bin") == -1)
                {
                    printf("Delete failed\n");
                }
                else
                {
                    printf("File deleted successfully\n");
                }

                break;


            // ================= RENAME =================
            case 4:

                if (rename("data.bin", "newdata.bin") != 0)
                {
                    printf("Rename failed\n");
                }
                else
                {
                    printf("File renamed successfully\n");
                }

                break;


            // ================= COPY =================
            case 5:

                source = open("data.bin", O_RDONLY);

                if (source == -1)
                {
                    printf("Source file cannot be opened\n");
                    break;
                }

                destination = open("copy.bin",
                                   O_WRONLY | O_CREAT | O_TRUNC,
                                   0644);

                if (destination == -1)
                {
                    printf("Destination file cannot be opened\n");
                    close(source);
                    break;
                }

                while ((n = read(source, buffer, sizeof(buffer))) > 0)
                {
                    write(destination, buffer, n);
                }

                close(source);
                close(destination);

                printf("File copied successfully\n");

                break;


            // ================= EXIT =================
            case 6:

                printf("Program terminated\n");
                return 0;


            default:

                printf("Invalid choice\n");
        }
    }

    return 0;
}
