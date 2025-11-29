#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include "calclogic.h"


int* calc_expressions(int* results, char** operations, unsigned num_symbols)
{
    int res;
    unsigned len = 0;

    for (unsigned i = 0; i < num_symbols; i += 3)
    {
        char op = *operations[i + 1];
        switch (op)
    	{
	    case '+':
    	        res = atoi(operations[i]) + atoi(operations[i + 2]);
		break;
	    case '-':
	        res = atoi(operations[i]) - atoi(operations[i + 2]);
		break;
	    case '*':
	        res = atoi(operations[i]) * atoi(operations[i + 2]);
		break;
	    case '%':
	        res = atoi(operations[i]) % atoi(operations[i + 2]);
		break;
	}

        results[len] = res;
        ++len;    
    }

    return results;
}


void print_results(int* results, unsigned num_operations)
{
    for (unsigned i = 0; i < num_operations; ++i)	    
    {
        printf("Ответ №%u: %d\n", i + 1, results[i]);
    }
}


char* decode_res_str(int* results, char* res_str, unsigned num_operations, int k)
{
   for (unsigned i = 0; i <= num_operations; ++i)
   {
       if (i == num_operations)
           res_str[i] = '\0';

       else
	   res_str[i] = results[i] - k;
   }

   return res_str;
}
