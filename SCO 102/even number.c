#include <stdio.h>
int main()
{
    int p;
    printf("Enter p: ");
    scanf("%d" ,&p);
if(p % 2 == 0)
{
    printf("%d is an even number\n", p);
}
else
    {
 printf("%d is not an even number\n", p);
    }
    return 0;
}