#include <stdio.h>
int my_print_alpha(void){
       char chr;
       for (chr = 97; chr <= 122; chr++) {
        my_putchar("%c", chr);
  }
}
