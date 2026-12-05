#include<stdio.h>
void f(int n)
{
    int c=0,m=0,t;
    while(n>0)
    {
        t=n%10;
        if(t==0)
        {
            c++;
        }
        if(t>m)
        {
            m=t;
        }
        n/=10;
    }
    printf("零的个数:%d,最大者:%d\n",c,m);
}
int main()
{
    int n;
    scanf("%d",&n);
    f(n);
    return 0;
}