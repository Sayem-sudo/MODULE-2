#include <stdio.h>
int main()
// nested if else in C programme.
{
    int tk;
    scanf("%d", &tk);
    if (tk >= 5000)
    {
        printf("cox's bazar jabo\n");
        if (tk >= 10000)
        {
            printf("saint martin jabo\n");
        }
        else
        {
            printf("come back\n");
        }
    }
    else
    {
        printf("kothao jabo na\n");
    }
    return 0;
}