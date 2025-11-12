#include <stdio.h>
#include <string.h>
#include <ctype.h>
void sort(char *s) {
    int i, j;
    char t;
    for (i = 0; i < strlen(s) - 1; i++) {
        for (j = i + 1; j < strlen(s); j++) {
            if (s[i] > s[j]) {
                t = s[i];
                s[i] = s[j];
                s[j] = t;
            }
        }
    }
}
int main() {
    char w1[100], w2[100];
    int i;
    printf("Enter first word: ");
    gets(w1);
    printf("Enter second word: ");
    gets(w2);
    for (i = 0; w1[i]; i++) {
        w1[i] = tolower(w1[i]);
    }
    for (i = 0; w2[i]; i++) {
        w2[i] = tolower(w2[i]);
    }
    if (strlen(w1) != strlen(w2)) {
        printf("Not anagrams!");
        return 0;
    }
    sort(w1);
    sort(w2);
    if (strcmp(w1, w2) == 0) {
        printf("They are anagrams!");
    } else {
        printf("Not anagrams!");
    }

    return 0;
}


