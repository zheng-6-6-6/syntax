#include <stdio.h>
#include <string.h>

int main()
{
    char str1[] = "I love";
    char str2[] = "FishC.com";

    strcat(str1," ");
    strcat(str1,str2);

    printf("%s\n",str1);
    return 0;
}