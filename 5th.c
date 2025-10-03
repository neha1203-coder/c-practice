#include <stdio.h>
int main(){
    double cel, fahr;
    printf("enter celcius:", cel);
    scanf("%lf", &cel);
    fahr = 9*cel/5 + 32;
    printf("fahrenheit:%lf", fahr);
    return 0;

}