#include <stdio.h>
#include <string.h>
#include <stdlib.h>
#include "validator.h"


static int num_el_validate(int argc)
{
    if (argc < 6 || argc % 3 != 0)
    {
        printf("Неправильное количество аргументов.\n");
	return 1;
    }
    return 0;
}


static int is_int(char* str_int)
{
    char* endptr = NULL;
    strtol(str_int, &endptr, 10);
    return *endptr == '\0';
}


static int is_correct_op(char* str_op)
{
    char* str_ops = "+-*%";
    return strlen(str_op) == 1 && strstr(str_ops, str_op) != NULL;
}


static int order_validate(int argc, char** argv)
{
    for (int i = 1; i < argc - 4; i += 3)
    {
        if (!(is_int(argv[i]) && is_correct_op(argv[i + 1]) && is_int(argv[i + 2])))
	{
	    printf("Аргументы не являются целыми числами/флагами/знаками математичиских операций или указаны в неправильном порядке.\n");
	    return 1;
	}	
    }
    return 0;
}


static int flag_val_validate(int argc, char** argv)
{
    if (strcmp(argv[argc - 2], "-k") != 0)
    {
        printf("Неправильно введён флаг.\n");
	return 1;
    }

    if (!is_int(argv[argc - 1]))
    {
        printf("Неправильно введён ключ.\n");
	return 1;
    }
    return 0;
}


void input_validate(int argc, char** argv)
{
    if (num_el_validate(argc) || order_validate(argc, argv) || flag_val_validate(argc, argv))
        exit(1);
}
