#include <stdio.h>

int main()
{

    int a;

    printf("give number:");
    scanf("%d", &a);

    for (int i = 0; i <= a; i++)
    {
        printf("%d,", i);
    }
    return 0;
}