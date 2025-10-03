#include <stdio.h>
int main(){
    int a ,b;
    a = 40;
    b = 29;
    a = a+b;
    b = a - b;
    a = a - b;
    printf("a:%d\nb:%d", a,b);
    return 0;
}
