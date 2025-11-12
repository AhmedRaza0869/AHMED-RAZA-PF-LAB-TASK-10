#include <stdio.h>
#include <string.h>

int main()
{
    char f_name[3][30], l_name[3][30], fullname[3][60];
    for (int i = 0; i < 3; i++)
    {
        printf("First name %d: ", i + 1);
        scanf(" %29s", f_name[i]);
        printf("Last name %d: ", i + 1);
        scanf(" %29s", l_name[i]);
        strcpy(fullname[i], f_name[i]);
        strcat(fullname[i], " ");
        strcat(fullname[i], l_name[i]);
    }

    printf("\nFull Names:\n");
    for (int i = 0; i < 3; i++)
        printf("%s\n", fullname[i]);

    return 0;
}

