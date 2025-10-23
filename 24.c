#include <stdio.h>

int main()
{
    char str[] = "I love FsihC.com!";
    char *target = str;
    int count = 0;

    while (*target++ != '\0')
    {
        count++;
    }
    printf("一共有%d个字符\n",count);

    return 0;
}