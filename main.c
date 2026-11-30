#include <stdio.h>
#include <string.h>

int main(void)
{
    char str[100];
    char temp;

    scanf("%99s", str);

    char *left = str;
    char *right = str + strlen(str) - 1;

    while (left < right)
    {
        temp = *left;
        *left = *right;
        *right = temp;

        left++;
        right--;
    }

    printf("%s", str);

    return 0;
}
