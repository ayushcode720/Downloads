#include <stdio.h>
#include <string.h>

int main()
{

    char n[100];

    fgets(n, 100, stdin);
    fputs(n, stdout);

    return 0;
}