#include <stdio.h>

void r(int a[], int b);
void p(int a[], int b);

int main()
{

    int a[] = {1, 2, 3, 4, 5};

    r(a, 5);

    p(a, 5);

    return 0;
}

void r(int a[], int b)
{
    for (int i = 0; i < b / 2; i++)
    {
        int first = a[i];
        int last = a[b - i - 1];
        a[i] = last;
        a[b - i - 1] = first;
    }
}
void p(int a[], int b)
{
    for (int i = 0; i < b; i++)
    {
        printf("%d ", a[i]);
    }
}
