
#include <stdio.h>
int my_print_revalpha(void){
       char chr;
       for (chr = 122; chr >= 97; chr = chr - 1) {
        my_putchar("%c", chr);
  }
  
}
