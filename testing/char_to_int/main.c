#include <stdio.h>
#include <stdlib.h>
#include <ctype.h>
#include <string.h>
#include "../../src/modules.h"
#define LENGTH 10
void write_test_result(FILE *in, const char *string);
void run_test(const char inputs[], const int expected[], const int size, const char * outputFile);
/*
* =======================================
* run_test
* =======================================
*
* Inputs:
*    - @inputs   - Character array
*    - @expected - Integer array
*    - @size     -
*/
int main()
{
    /*
    * =============
    * Valid input
    *==============
    */

    char characters[LENGTH + 1] = {'0', '1', '2', '3', '4', '5', '6', '7', '8', '9', '\0'};
    int expectedValid[LENGTH]   = {0, 1, 2, 3, 4, 5, 6, 7, 8, 9};

    puts("Valid character:");
    run_test(characters, expectedValid, LENGTH, "valid.md");

    /*
    * =======================
    * Expected invalid output
    * =======================
    */

    char invalid[LENGTH + 1]    = {'a', 'b', 'c', 'd', 'e', 'f', 'g', 'l', ' ', 'z', '\0'};
    int expectedInvalid[LENGTH] = {-1,  -1,  -1,  -1,  -1,  -1,  -1,  -1,  -1,  -1};
    printf("\nInvalid characters\n");
    run_test(invalid, expectedInvalid, LENGTH, "invalid.md");

    /*
    * ===============================
    * Mixed value (Valid and invalid)
    * ===============================
    */

    char mixValue[LENGTH + 1]        = {'0', '1', 'x', '3', 'f', '5', 'n', '7', 'n', '9', '\0'};
    int expectedMixValue[LENGTH]     = { 0,   1,  -1,   3,  -1,   5,  -1,   7,  -1,   9};
    printf("\nMix characters\n");
    run_test(mixValue, expectedMixValue, LENGTH, "mix.md");
    return EXIT_SUCCESS;
}

void run_test(const char inputs[], const int expected[], const int size, const char *outputFile){
    char line[255];
    char testResult[10];
    FILE *fp;

    fp = fopen(outputFile, "wb");
    printf("| Character | Expected | Return | Result |\n");
    printf("|-----------|----------|--------|--------|\n");
    fprintf(fp, "| Character | Expected | Return | Result |\n|-----------|----------|--------|--------|\n");

    for(int i = 0; i < size; i++){
        printf("|%6c     |%6d    |%5d   |", inputs[i] , expected[i], char_to_int(inputs[i]));
        if(char_to_int(inputs[i]) == expected[i]){
            strcpy(testResult, "`Passed`|");
            printf("%9s\n", testResult);
        }else{
            strcpy(testResult, "`Fails`|");
            printf("%9s\n", testResult);
        }
        sprintf(line, "|%6c     |%6d    |%5d   |%9s\n", inputs[i] , expected[i], char_to_int(inputs[i]), testResult);
        fprintf(fp, "%s", line);
    }
    fclose(fp);
}


