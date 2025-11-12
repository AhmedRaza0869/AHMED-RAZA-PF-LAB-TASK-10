#include <stdio.h>
#include <string.h>

int main()
{
    char name[5][30], t[30];
    for (int i = 0; i < 5; i++)
    {
        printf("Name %d: ", i + 1);
        scanf(" %29s", name[i]);
    }

    for (int i = 0; i < 5; i++)
    {
        for (int j = i + 1; j < 5; j++)
        {
            if (strcmp(name[i], name[j]) > 0)
            {
                strcpy(t, name[i]);
                strcpy(name[i], name[j]);
                strcpy(name[j], t);
            }
        }
    }

    printf("\nSorted Names:\n");
    for (int i = 0; i < 5; i++)
        printf("%s\n", name[i]);

    return 0;
}

