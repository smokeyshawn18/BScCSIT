#include <stdio.h>
#include <string.h>
#include <ctype.h>

char prod[20][30];
int n;
int first[26][128], follow[26][128], table[26][128];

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

void computeSets() {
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
        for (int i = 0; i < n; i++)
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

int main() {
    printf("Name: Shudarsan Paudel\n");
    printf("Enter number of productions: ");
    scanf("%d", &n);
    printf("Enter productions like E=TR (use # for epsilon):\n");
    for (int i = 0; i < n; i++) scanf("%29s", prod[i]);
    computeSets();

    /* table stores production number + 1; 0 means empty */
    printf("\nLL(1) Parsing Table:\n");
    for (int i = 0; i < n; i++) {
        int A = prod[i][0] - 'A';
        int set[128] = {0};
        if (firstOf(prod[i] + 2, set)) merge(set, follow[A]);
        for (int c = 0; c < 128; c++) {
            if (!set[c]) continue;
            if (table[A][c] && table[A][c] != i + 1) {
                printf("Conflict at M[%c, %c]: grammar is not LL(1)\n", prod[i][0], c);
                return 1;
            }
            table[A][c] = i + 1;
            printf("M[%c, %c] = %s\n", prod[i][0], c, prod[i]);
        }
    }

    char input[100], stack[200];
    int top = 0, ip = 0;
    printf("\nEnter input string: ");
    scanf("%98s", input);
    strcat(input, "$");
    stack[top++] = '$';
    stack[top++] = prod[0][0];

    printf("\n%-20s %-20s %s\n", "Stack", "Input", "Action");
    while (top > 0 && top < 170) {
        char X = stack[top - 1], a = input[ip];
        printf("%-20.*s %-20s ", top, stack, input + ip);
        if (X == a) {
            top--;
            if (a == '$') { printf("Accept\n\nString accepted\n"); return 0; }
            ip++;
            printf("Match %c\n", a);
        } else if (isupper((unsigned char)X) && table[X - 'A'][a & 127]) {
            char *p = prod[table[X - 'A'][a & 127] - 1];
            printf("%s\n", p);
            top--;
            for (int k = strlen(p) - 1; k >= 2; k--)
                if (p[k] != '#') stack[top++] = p[k];
        } else {
            printf("Error\n");
            break;
        }
    }
    printf("\nString rejected\n");
    return 0;
}