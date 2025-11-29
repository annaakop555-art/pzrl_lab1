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

    return 0;
}
