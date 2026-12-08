#include <stdio.h>
#include <string.h>
#include <ctype.h>

char prod[20][30];
int n;
int first[26][128], follow[26][128];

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

int merge(int dst[128], int src[128]) {
    int changed = 0;
    for (int c = 0; c < 128; c++)
        if (src[c] && !dst[c]) { dst[c] = 1; changed = 1; }
    return changed;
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
            changed |= merge(first[prod[i][0] - 'A'], set);
        }
    }

    follow[prod[0][0] - 'A']['$'] = 1;
    changed = 1;
    while (changed) {
        changed = 0;
        for (int i = 0; i < n; i++) {
            for (char *p = prod[i] + 2; *p; p++) {
                if (!isupper((unsigned char)*p)) continue;
                int set[128] = {0};
                int nullable = firstOf(p + 1, set);
                changed |= merge(follow[*p - 'A'], set);
                if (nullable)
                    changed |= merge(follow[*p - 'A'], follow[prod[i][0] - 'A']);
            }
        }
    }

    int done[26] = {0};
    for (int i = 0; i < n; i++) {
        int A = prod[i][0] - 'A';
        if (done[A]++) continue;
        printf("FOLLOW(%c) = {", prod[i][0]);
        for (int c = 0; c < 128; c++)
            if (follow[A][c]) printf(" %c", c);
        printf(" }\n");
    }
    return 0;
}