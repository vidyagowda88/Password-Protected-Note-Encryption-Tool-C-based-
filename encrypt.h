#ifndef ENCRYPT_H
#define ENCRYPT_H

#include "types.h"

int encrypt_file(char *input, char *output, char *password);

int decrypt_file(char *input, char *output, char *password);

#endif
