#include<stdio.h>
void sum (int a, int b)
{
    int sum = a+b;
    return;
    printf("%d", sum);

}

int main()
{
    int a,b;
    scanf("%d %d", &a, &b);
    sum(a,b);
    printf("Hello");
    
return 0;
}