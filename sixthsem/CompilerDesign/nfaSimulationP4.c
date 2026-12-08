#include <stdio.h>

int main() {
    char s[100];
    int current = 1; /* bit i set means state qi is active; start {q0} */
    printf("Name: Shudarsan Paudel\n");
    printf("Enter a binary string: ");
    scanf("%99s", s);

    for (int i = 0; s[i]; i++) {
        if (s[i] != '0' && s[i] != '1') {
            printf("Invalid symbol: %c\n", s[i]);
            return 1;
        }
        int next = 0;
        if (current & 1) {                     /* q0 */
            next |= 1;
            if (s[i] == '0') next |= 2;
        }
        if ((current & 2) && s[i] == '1') next |= 4;  /* q1 */
        if ((current & 4) && s[i] == '0') next |= 8;  /* q2 */
        if (current & 8) next |= 8;                   /* q3 final */
        current = next;

        printf("After %c: {", s[i]);
        for (int q = 0; q < 4; q++)
            if (current & (1 << q)) printf(" q%d", q);
        printf(" }\n");
    }
    printf("%s\n", (current & 8) ? "Accepted (contains 010)" : "Rejected");
    return 0;
}