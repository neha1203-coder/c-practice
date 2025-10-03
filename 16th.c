#include <stdio.h>
int main(){
    int n, first = 0, second = 1, next;
    printf("enter number:");
    scanf("%d", &n);
    printf("fibonacci series:");
    for(int i = 0; i<=n; i++){
    next = first + second;
    first = second;
    second = next;}
    printf("\n");
    
    return 0;
}