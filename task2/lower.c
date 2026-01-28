#include "convert.h"
#include <ctype.h>

void lower(char* text){
    for (int i = 0; i < 256; i++){
        if(text[i] == '\n'){
            return;
        }
        text[i] = (char)tolower(text[i]);
    }
}