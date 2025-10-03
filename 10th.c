#include <stdio.h>
int main(){
int n;
int i = 1;
int fact = 1;
printf("enter a number:");
scanf("%d",&n);
while(i<=n){
fact = fact*i;
i++;
}
printf("factorial of %d is:%d", n,fact);
return 0;


}