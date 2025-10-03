#include <stdio.h>
int main()
{
    int i;
    printf("numbers between 1 and 100 divisible by both 2 and 5 are:\n");
    for(i = 1; i<=100; i++)
{
    if(i%2 == 0 && i % 5 == 0)
    {
        printf("%d\n",i);
    }
}  return 0;  
}