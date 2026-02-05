#include <stdio.h>

int main() {
    int a=10,b=20,c=30,temp;
    printf("Before swap: a=%d,b=%d,c=%d\n",a,b,c);
    temp = a;
    a = b;
    b = c;
    c = temp;
    printf("After swap: a=%d,b=%d,c=%d\n",a,b,c);
    return 0;
}