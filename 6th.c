#include <stdio.h>
#include <math.h>
int main(){
    double a, p, r, t, n, ci;
    printf("enter p:\nenter r:\nenter t:\nenter n:", p, r, t, n);
    scanf("%lf %lf %lf %lf", &p, &r, &t, &n);
    a = p*pow((1 + (r/n))n*t);
    ci = a - p;
    printf("compound interest:%lf", ci);
    return 0;

}