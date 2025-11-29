#include <stdlib.h>
#include <stdio.h>
#include "calclogic.h"


int main(int argc, char** argv)
{   
    if (argc < 6 || argc % 3 != 0)	    
    {
	    printf("Мало аргументов\n");

	    return 1;
    }

    char** operations = argv + 1;
    unsigned num_symbols = argc - 3;
    unsigned num_operations = argc/3 - 1; 

    int* temp = (int*)malloc(num_operations * sizeof(int));
    if (!temp)
    {
        printf("Мало памяти\n");
	exit(1);
    }
    int* results = temp;
    
    results = calc_expressions(results, operations, num_symbols);    
    print_results(results, num_operations);
    
    char* temp_res_str = (char*)malloc((num_operations + 1) * sizeof(char));
    if (!temp_res_str)
    {
        printf("Мало памяти для дешифрования.\n");
	exit(1);
    }
    char* res_str = temp_res_str;

    res_str = decode_res_str(results, res_str, num_operations, atoi(argv[argc - 1]));

    printf("Результат: %s\n",res_str);

    free(results);
    free(res_str);


    return 0;
}
