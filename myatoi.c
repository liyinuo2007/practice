#include<stdio.h>
#include<stdlib.h>
#include<string.h>
#include<limits.h>
int myAtoi(char* s) 
{
    int i=0;
    int sign=1;
    long long num=0;
    while(s[i]==' ')
    {
        i++;
    }
    if(s[i]=='+'||s[i]=='-')
    {
        if(s[i]=='-')
        sign=-1;
        i++;
    }
    while(s[i]>='0'&&s[i]<='9')
    {
        int digit=s[i]-'0';
        num=num*10+digit;
        if(num * sign > INT_MAX)
            return INT_MAX;
        if(num * sign < INT_MIN)
            return INT_MIN;

        i++;
    }
    return (int)(num*sign);
}
int main(int argc,char*argv[])
{
    if(argc!=2)
    {
        return 0;
    }
    printf("%d",myAtoi(argv[1]));
    return 0;
}