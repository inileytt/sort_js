#include <stdio.h>

unsigned long long bits = 0;   // 64 bits, all 0

void set(int i)   { bits |=  (1ULL << i); }
void clear(int i) { bits &= ~(1ULL << i); }
int  test(int i)  { return (bits >> i) & 1; }

int main(void) {
    set(3);
    set(10);
    printf("%d %d\n", test(3), test(4));   
    clear(3);
    printf("%d\n", test(3));               
} 
