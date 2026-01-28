#include <ctype.h>
#include "convert.h"

void upper(char* text){
    for (int i = 0; i < 256; i++){
        if(text[i] == '\n'){
            return;
        }
        text[i] = (char)toupper(text[i]);
        
    }
}