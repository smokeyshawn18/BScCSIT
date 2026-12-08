#include <stdio.h>
#include <string.h>
#include <ctype.h>

int main() {
    char id[100];
    const char *kw[] = {"auto","break","case","char","const","continue","default","do",
        "double","else","enum","extern","float","for","goto","if","int","long",
        "register","return","short","signed","sizeof","static","struct","switch",
        "typedef","union","unsigned","void","volatile","while"};
    printf("Name: Shudarsan Paudel\n");
    printf("Enter an identifier: ");
    fgets(id, sizeof(id), stdin);
    id[strcspn(id, "\n")] = '\0';

    int valid = isalpha((unsigned char)id[0]) || id[0] == '_';
    for (int i = 1; valid && id[i]; i++)
        if (!isalnum((unsigned char)id[i]) && id[i] != '_')
            valid = 0;
    for (int i = 0; valid && i < 32; i++)
        if (strcmp(id, kw[i]) == 0)
            valid = 0;

    printf("%s\n", valid ? "Valid identifier" : "Invalid identifier");
    return 0;
}