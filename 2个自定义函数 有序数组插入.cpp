#include <stdio.h>

void f1(int a[], int n, int x) 
{
    int i = n - 1;
    while (i >= 0 && a[i] > x) 
    {
        a[i + 1] = a[i];
        i--;
    }
    a[i + 1] = x;
}

void f2(int a[], int n) 
{
    int i;
    for (i = 0; i < n; i++) 
    {
        printf("%d ", a[i]);
    }
    printf("\n");
}

int main() 
{
    int a[20] = {1, 3, 5, 7, 9};
    int n = 5, x = 6;
    
    f1(a, n, x);
    n++;
    f2(a, n);
    
    return 0;
}