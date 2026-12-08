#include <stdio.h>
#include <string.h>
#include <ctype.h>

char prod[20][30];
int n;
int first[26][128];

/* adds FIRST of string s into set; returns 1 if s can derive epsilon */
int firstOf(const char *s, int set[128]) {
    for (; *s; s++) {
        if (*s == '#') continue;
        if (!isupper((unsigned char)*s)) { set[(int)*s] = 1; return 0; }
        for (int c = 0; c < 128; c++)
            if (c != '#' && first[*s - 'A'][c]) set[c] = 1;
        if (!first[*s - 'A']['#']) return 0;
    }
    return 1;
}

int main() {
    printf("Name: Shudarsan Paudel\n");
    printf("Enter number of productions: ");
    scanf("%d", &n);
    printf("Enter productions like E=TR (use # for epsilon):\n");
    for (int i = 0; i < n; i++) scanf("%29s", prod[i]);

    int changed = 1;
    while (changed) {
        changed = 0;
        for (int i = 0; i < n; i++) {
            int set[128] = {0};
            if (firstOf(prod[i] + 2, set)) set['#'] = 1;
            int A = prod[i][0] - 'A';
            for (int c = 0; c < 128; c++)
                if (set[c] && !first[A][c]) { first[A][c] = 1; changed = 1; }
        }
    }

    int done[26] = {0};
    for (int i = 0; i < n; i++) {
        int A = prod[i][0] - 'A';
        if (done[A]++) continue;
        printf("FIRST(%c) = {", prod[i][0]);
        for (int c = 0; c < 128; c++)
            if (first[A][c]) printf(" %c", c);
        printf(" }\n");
    }
    return 0;
}