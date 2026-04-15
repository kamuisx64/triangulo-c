#include <stdio.h>
#include <stdlib.h>

void main(int argc, char *argv[])
{
    int i, j, limite;

    if (argc == 1)
    {
        printf("Você precisa digitar um número inteiro positivo.\n");
        printf("Made by Davi Sales");
        exit(0);
    }

    limite = atoi(argv[1]);

    if (limite <= 0)
    {
        printf("Você precisa digitar um número inteiro positivo.\n");
        printf("Made by Davi Sales");
        exit(0);
    }

    for (i = 1; i <= limite; i++)
    {
        for (j = 1; j <= i; j++)
        {
            printf("*");
        }
        printf("\n");
    }

    printf("Made by Davi Sales");
}
