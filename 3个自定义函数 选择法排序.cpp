#include <stdio.h>

void f1(int a[], int n) 
{
    int i;
    for (i = 0; i < n; i++) 
    {
        scanf("%d", &a[i]);
    }
}

void f2(int a[], int n) 
{
    int i, j, k, t;
    for (i = 0; i < n - 1; i++) 
    {
        k = i;
        for (j = i + 1; j < n; j++) 
        {
            if (a[j] < a[k]) 
            {
                k = j;
            }
        }
        if (k != i) 
        {
            t = a[i];
            a[i] = a[k];
            a[k] = t;
        }
    }
}

void f3(int a[], int n) 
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
    int a[20], n;
    scanf("%d", &n);
    f1(a, n);
    f2(a, n);
    f3(a, n);
    return 0;
}