#include <stdio.h>
#include <string.h>
#include "encrypt.h"

int encrypt_file(char *input, char *output, char *password)
{
    FILE *fp1, *fp2;
    int ch;
    int i = 0;
    int len = strlen(password);

    fp1 = fopen(input, "rb");

    if (fp1 == NULL)
    {
        printf("Input file not found\n");
        return 0;
    }

    fp2 = fopen(output, "wb");

    if (fp2 == NULL)
    {
        printf("Output file cannot be opened\n");
        fclose(fp1);
        return 0;
    }

    while ((ch = fgetc(fp1)) != EOF)
    {
        ch = ch ^ password[i];

        fputc(ch, fp2);

        i++;

        if (i == len)
        {
            i = 0;
        }
    }

    fclose(fp1);
    fclose(fp2);

    printf("Encryption successful\n");

    return 1;
}

int decrypt_file(char *input, char *output, char *password)
{
    FILE *fp1, *fp2;
    int ch;
    int i = 0;
    int len = strlen(password);

    fp1 = fopen(input, "rb");

    if (fp1 == NULL)
    {
        printf("Input file not found\n");
        return 0;
    }

    fp2 = fopen(output, "wb");

    if (fp2 == NULL)
    {
        printf("Output file cannot be opened\n");
        fclose(fp1);
        return 0;
    }

    while ((ch = fgetc(fp1)) != EOF)
    {
        ch = ch ^ password[i];

        fputc(ch, fp2);

        i++;

        if (i == len)
        {
            i = 0;
        }
    }

    fclose(fp1);
    fclose(fp2);

    printf("Decryption successful\n");

    return 1;
}
