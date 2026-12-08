#include <stdio.h>

int main() {
    char s[100];
    /* states q0..q3, q3 is final; columns: input 0, input 1 */
    int table[4][2] = {{1, 0}, {2, 0}, {2, 3}, {1, 0}};
    int state = 0;
    printf("Name: Shudarsan Paudel\n");
    printf("Enter a binary string: ");
    scanf("%99s", s);

    printf("Path: q0");
    for (int i = 0; s[i]; i++) {
        if (s[i] != '0' && s[i] != '1') {
            printf("\nInvalid symbol: %c\n", s[i]);
            return 1;
        }
        state = table[state][s[i] - '0'];
        printf(" -> q%d", state);
    }
    printf("\n%s\n", state == 3 ? "Accepted (ends with 001)" : "Rejected");
    return 0;
}