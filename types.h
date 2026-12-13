#ifndef TYPES_H
#define TYPES_H

typedef enum
{
    ENCRYPT,
    DECRYPT
} EncryptionMode;

typedef struct
{
    char input_file[100];
    char output_file[100];
    EncryptionMode mode;
} NoteInfo;

typedef struct Note
{
    char message[100];
    struct Note *next;
} Note;

#endif
