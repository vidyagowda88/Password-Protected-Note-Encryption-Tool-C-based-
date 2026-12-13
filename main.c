#include <stdio.h>
#include <string.h>
#include "encrypt.h"

int main(int argc, char *argv[])
{
    char password[100];

    if (argc != 4)
    {
        printf("Invalid arguments\n");
        printf("Usage:\n");
        printf("./tool -e input.txt encrypted.enc\n");
        printf("./tool -d encrypted.enc output.txt\n");

        return 1;
    }

    printf("Enter password: ");
    scanf("%99s", password);

    if (strcmp(argv[1], "-e") == 0)
    {
        encrypt_file(argv[2], argv[3], password);
    }
    else if (strcmp(argv[1], "-d") == 0)
    {
        decrypt_file(argv[2], argv[3], password);
    }
    else
    {
        printf("Invalid mode\n");
        return 1;
    }

    return 0;
}
