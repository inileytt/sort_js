#include <stdio.h>

int main(void) {
    unsigned int a = 247648636;
    unsigned int b = 62763722;

    unsigned char *pa = (unsigned char *)&a;
    unsigned char *pb = (unsigned char *)&b;

    int one = 1;
    char *p = (char *)&one;

    printf("Before: %u\n", a);

    if (*p == 1) {                 
        pa[3] = pa[1] + pb[2];
    } else {                        
        pa[0] = pa[2] + pb[1];
    }

    printf("After: %u\n", a);
}
