#include <stdio.h>

int main()
{
    char names[5][30];
    for (int i = 0; i < 5; i++)
    {
        printf("Enter name of Student %d: ", i + 1);
        scanf(" %29s", names[i]); 
    }
    printf("\nList of Students:\n");
    for (int i = 0; i < 5; i++)
    {
        printf("Student %d: %s\n", i + 1, names[i]);
    }

    return 0;
}

