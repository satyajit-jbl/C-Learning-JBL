#include<stdio.h>
int sum (int a, int b)
{
    int sum = a+b;
    return sum;

}

int main()
{
    int a,b;
    scanf("%d %d", &a, &b);
    int value = sum(a, b);
    printf("%d", value);
    
return 0;
}