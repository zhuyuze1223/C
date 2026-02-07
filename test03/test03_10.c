#include<stdio.h>
int main(void)
{
    char *p;
    p = "hello world";
    printf("%d", (int)sizeof(p));
    return 0;
}