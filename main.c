#include <stdio.h>
#include <math.h>

int main()
{
    int num,temp,digits[20],count=0;
    int i, sum=0;
    printf("Enter any number : ");
    scanf("%d",&num);
    temp=num;
    while(temp!=0)
    {
        digits[count]=temp%10;
        temp /=10;
        count ++;
    }
    return 0;
}
