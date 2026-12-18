#include<stdio.h>
int main()
{
    int n;
    scanf("%d",&n);
    if(n>2100||n<=2000)
    {
        printf("Invalid year!\n");
        return 0;
    }
    int i;
    int count=0;
    for(i=2000;i<=n;i++)
    {
        if(i%4==0&&i%100!=0||i%400==0)
        {
            printf("%d\n",i);
            count++;
        }
    }
    if(count==0)
    printf("None\n");
    return 0;
}