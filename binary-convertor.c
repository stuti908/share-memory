#include <stdio.h>
#include <stdlib.h>
#include <unistd.h>
#include <fcntl.h>
#include <sys/mman.h>
#include <sys/stat.h>
#include <string.h>
#include "binary-convertor.h"

void print_binary(unsigned char value)
{
    int B[8] = {0};
    int index = 7;

    for (int num = value; num >= 1; num = num / 2)
    {
        B[index] = num % 2;
        index--;
    }

    for (int i = 0; i < 8; i++)
    {
        printf("%d ", B[i]);
    }

    printf("\n");

    for (int i = 0; i < 8; i++)
    {
        printf("car %d etbu is %d\n", i + 1, B[i]);
    }
}
