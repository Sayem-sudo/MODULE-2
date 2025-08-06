#include <stdio.h>
int main()
{
    int tk;
    scanf("%d", &tk);

    if (tk >= 100)
    {
        printf("burgar khabo");
    }
    else if (tk >= 50)
    {
        printf("fuska khabo");
    }
    else
    {
        printf("kisu khabo na");
    }
    return 0;
}