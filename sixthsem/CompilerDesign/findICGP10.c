#include <stdio.h>
#include <string.h>
#include <ctype.h>

char val[100][10], ops[100];
int vt = 0, ot = 0, temp = 1;

int prec(char op) {
    if (op == '+' || op == '-') return 1;
    if (op == '*' || op == '/') return 2;
    return 0;
}

int emit() {
    if (vt < 2) return 0;
    char t[10];
    snprintf(t, sizeof(t), "t%d", temp++);
    printf("%s = %s %c %s\n", t, val[vt - 2], ops[--ot], val[vt - 1]);
    vt -= 2;
    strcpy(val[vt++], t);
    return 1;
}

int main() {
    char e[100], lhs = 0;
    int i = 0, ok = 1;
    printf("Name: Shudarsan Paudel\n");
    printf("Enter expression (e.g. a=b+c*d, single letters/digits): ");
    scanf("%99s", e);
    if (e[0] && e[1] == '=') { lhs = e[0]; i = 2; }

    printf("\nThree Address Code:\n");
    for (; ok && e[i]; i++) {
        char c = e[i];
        if (isalnum((unsigned char)c)) {
            val[vt][0] = c;
            val[vt++][1] = '\0';
        } else if (c == '(') {
            ops[ot++] = c;
        } else if (c == ')') {
            while (ok && ot && ops[ot - 1] != '(') ok = emit();
            if (ot) ot--; else ok = 0;
        } else if (prec(c)) {
            while (ok && ot && prec(ops[ot - 1]) >= prec(c)) ok = emit();
            ops[ot++] = c;
        } else {
            ok = 0;
        }
    }
    while (ok && ot) ok = (ops[ot - 1] != '(') && emit();

    if (!ok || vt != 1) { printf("Invalid expression\n"); return 1; }
    if (lhs) printf("%c = %s\n", lhs, val[0]);
    return 0;
}