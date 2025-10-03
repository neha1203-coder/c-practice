#include <stdio.h>
int main(){
    double fahrenheit, celcius;
    printf("enter fahrenheit:", fahrenheit);
    scanf("%lf", &fahrenheit);
    celcius = (fahrenheit - 32)*5 /9;
    printf("celsius:%lf", celcius);
    return 0;
}