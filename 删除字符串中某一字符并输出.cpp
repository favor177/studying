#include <stdio.h>

int main() 
{
    char a[100], c;
    int i = 0, j = 0;

    gets(a);
    scanf("%c", &c);

    while (a[i] != '\0') 
    {
        if (a[i] != c) 
        {
            a[j] = a[i];
            j++;
        }
        i++;
    }
    a[j] = '\0';

    printf("%s\n", a);

    return 0;
}