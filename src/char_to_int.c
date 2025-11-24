#include <ctype.h>
#include "modules.h"
int char_to_int(int c){
// dependencies `ctype.h
    int digit = 0;
    if(isprint(c) && isdigit(c) && !isspace(c) && !ispunct(c) && c != '\n')
        digit = (int) c - '0';

    return digit;
}
