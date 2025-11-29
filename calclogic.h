#pragma once

int* calc_expressions(int* results, char** operations, unsigned num_symbols);

void print_results(int* results, unsigned num_operations);

char* decode_res_str(int* results, char* res_str, unsigned num_operations, int k);
