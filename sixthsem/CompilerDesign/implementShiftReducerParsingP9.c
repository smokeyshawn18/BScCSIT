#include <stdio.h>
#include <string.h>

int main() {
    char input[100], stack[200] = "";
    const char *rhs[] = {"i", "E+E", "E*E", "(E)"};
    int ip = 0, top = 0;
    printf("Name: Shudarsan Paudel\n");
    printf("Grammar: E->E+E | E*E | (E) | i\n");
    printf("Enter input string: ");
    scanf("%98s", input);

    printf("\n%-15s %-15s %s\n", "Stack", "Input", "Action");
    while (1) {
        int reduced = 0;
        for (int r = 0; r < 4; r++) {
            int len = strlen(rhs[r]);
            if (top >= len && strcmp(stack + top - len, rhs[r]) == 0) {
                top -= len;
                stack[top++] = 'E';
                stack[top] = '\0';
                printf("$%-14s %-15s Reduce E->%s\n", stack, input + ip, rhs[r]);
                reduced = 1;
                break;
            }
        }
        if (reduced) continue;
        if (!input[ip]) break;
        stack[top++] = input[ip++];
        stack[top] = '\0';
        printf("$%-14s %-15s Shift\n", stack, input + ip);
    }
    printf("\n%s\n", strcmp(stack, "E") == 0 ? "String accepted" : "String rejected");
    return 0;
}