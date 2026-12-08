#include <stdio.h>
#include <string.h>
#include <ctype.h>

int isKeyword(const char *w) {
    const char *kw[] = {"int","float","char","double","if","else","for","while",
                        "do","return","void","break","continue"};
    for (int i = 0; i < 13; i++)
        if (strcmp(w, kw[i]) == 0) return 1;
    return 0;
}

int main() {
    char s[500];
    printf("Name: Shudarsan Paudel\n");
    printf("Enter a line of code: ");
    fgets(s, sizeof(s), stdin);

    int i = 0;
    while (s[i]) {
        char t[500];
        int j = 0;
        unsigned char c = s[i];
        if (isspace(c)) {
            i++;
        } else if (isalpha(c) || c == '_') {
            while (isalnum((unsigned char)s[i]) || s[i] == '_') t[j++] = s[i++];
            t[j] = '\0';
            printf("%-12s : %s\n", t, isKeyword(t) ? "Keyword" : "Identifier");
        } else if (isdigit(c)) {
            while (isdigit((unsigned char)s[i]) || s[i] == '.') t[j++] = s[i++];
            t[j] = '\0';
            printf("%-12s : Number\n", t);
        } else if (c == '"') {
            t[j++] = s[i++];
            while (s[i] && s[i] != '"') t[j++] = s[i++];
            if (s[i]) t[j++] = s[i++];
            t[j] = '\0';
            printf("%-12s : String\n", t);
        } else if (c == '/' && s[i + 1] == '/') {
            break;
        } else if (c == '/' && s[i + 1] == '*') {
            char *end = strstr(s + i + 2, "*/");
            if (!end) break;
            i = end - s + 2;
        } else if (strchr("+-*/%=<>!&|", c)) {
            t[j++] = s[i++];
            if (s[i] && (s[i] == '=' || (s[i] == c && strchr("+-&|<>", c))))
                t[j++] = s[i++];
            t[j] = '\0';
            printf("%-12s : Operator\n", t);
        } else if (strchr("(){}[];,", c)) {
            printf("%-12c : Delimiter\n", s[i++]);
        } else {
            printf("%-12c : Unknown\n", s[i++]);
        }
    }
    return 0;
}