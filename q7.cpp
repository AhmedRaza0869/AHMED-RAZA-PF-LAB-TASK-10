#include <stdio.h>
#include <string.h>
#include <ctype.h>
int main()
{
    char name[100], u[100], l[50];
    int len = 0, j = 0;

    printf("Enter full name: ");
    fgets(name, sizeof(name), stdin);
    name[strcspn(name, "\n")] = '\0';
for (int i = 0; name[i] != '\0'; i++)
        if (name[i] != ' ')
            len++;
int end = strlen(name) - 1;
    while (end >= 0 && name[end] == ' ') end--;
    int start = end;
    while (start >= 0 && name[start] != ' ') start--;

    for (int i = start + 1; i <= end; i++)
        l[j++] = tolower(name[i]);
    l[j] = '\0';

    sprintf(u, "%c%s%d", tolower(name[0]), l, len);

    printf("Username: %s\n", u);

    return 0;
}

