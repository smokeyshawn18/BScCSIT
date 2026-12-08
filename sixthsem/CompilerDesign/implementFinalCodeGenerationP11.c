#include <stdio.h>

int main() {
    int n;
    char line[50], res[10], a[10], b[10], op;
    printf("Name: Shudarsan Paudel\n");
    printf("Enter number of three address statements: ");
    scanf("%d", &n);
    printf("Enter statements without spaces (e.g. t1=b*c):\n");

    for (int i = 0; i < n; i++) {
        scanf("%49s", line);
        int count = sscanf(line, "%9[A-Za-z0-9]=%9[A-Za-z0-9]%c%9[A-Za-z0-9]",
                           res, a, &op, b);
        if (count == 2) {
            printf("MOV R0, %s\nMOV %s, R0\n", a, res);
            continue;
        }
        const char *ins = NULL;
        if (count == 4) {
            if (op == '+') ins = "ADD";
            else if (op == '-') ins = "SUB";
            else if (op == '*') ins = "MUL";
            else if (op == '/') ins = "DIV";
        }
        if (!ins) { printf("Invalid statement: %s\n", line); continue; }
        printf("MOV R0, %s\n%s R0, %s\nMOV %s, R0\n", a, ins, b, res);
    }
    return 0;
}