
#include <stdio.h>
int my_print_revalpha(void){
       char chr;
       for (chr = 122; chr >= 97; chr--) {
        my_putchar("%c", chr);
  }
  
}
