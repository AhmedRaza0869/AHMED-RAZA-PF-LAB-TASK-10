#include <stdio.h>
#include <string.h>

int v(char s[])
{
    int count = 0;
    for (int i = 0; s[i] != '\0'; i++){
	
        if (s[i]=='a'||s[i]=='e'||s[i]=='i'||s[i]=='o'||s[i]=='u'||
            s[i]=='A'||s[i]=='E'||s[i]=='I'||s[i]=='O'||s[i]=='U')
            count++;
        }
    return count;
}

int main()
{
    char n[5][30];
    for (int i = 0; i < 5; i++)
    {
        printf("Name %d: ", i + 1);
        scanf(" %29s", n[i]);
    }

    for (int i = 0; i < 5; i++)
        printf("%s -> %d vowels\n", n[i], v(n[i]));

    return 0;
}

