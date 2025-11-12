#include <stdio.h>
#include <string.h>

int main()
{
    char names[5][30];
    char searchName[30];
    int found = 0;
    printf("Enter 5 student names:\n");
    for (int i = 0; i < 5; i++)
    {
        printf("Student %d: ", i + 1);
        scanf(" %29s", names[i]);  
    }
    printf("\nEnter a name to search: ");
    scanf(" %29s", searchName);
    for (int i = 0; i < 5; i++)
    {
        if (strcmp(names[i], searchName) == 0)
        {
            found = 1;
            break;
        }
    }
    if (found)
        printf("\nName Found!\n");
    else
        printf("\nName Not Found!\n");
    return 0;
}


