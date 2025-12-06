#include <stdio.h>
int my_isneg(int n) {
        if(n >= 0){
            return my_putchar('P');
        }
        else {
            return my_putchar('N');
        }
}
