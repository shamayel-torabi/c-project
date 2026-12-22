
#include <stdio.h>
#include "test.h"

constexpr uint32_t a = 1234567U;
bool b = false;

void print_message(void)
{
    printf("Standard C Version : %ld\n", __STDC_VERSION__);
    printf("************************************\n");
    printf("* C Hello World                    *\n");
    printf("* constexpr uint32_t a = %7d   *\n", a);
    //printf("* uint32_t *ptr_a = %7d        *\n", aa);
    printf("* bool b = %7d                 *\n", b);
    printf("************************************\n\n");  
}