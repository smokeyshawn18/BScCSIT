#include <stdio.h>
#include <string.h>

int main() {
    char s[200];
    int valid = 0;
    printf("Name: Shudarsan Paudel\n");
    printf("Enter a string: ");
    fgets(s, sizeof(s), stdin);
    s[strcspn(s, "\n")] = '\0';
    int n = strlen(s);

    if (strncmp(s, "//", 2) == 0)
        valid = 1;
    else if (n >= 4 && strncmp(s, "/*", 2) == 0) {
        char *end = strstr(s + 2, "*/");
        valid = (end != NULL && end == s + n - 2);
    }

    printf("%s\n", valid ? "Valid comment" : "Not a valid comment");
    return 0;
}