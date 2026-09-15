
#include <stdio.h>

int main() {
    int l, b;
    scanf("%d", &l);
    scanf("%d", &b);

    // Top border of both rectangles
    printf(" ");
    for (int i = 1; i <= l; i++) printf("_");
    printf("          ");   // gap for the arrow
    printf(" ");
    for (int i = 1; i <= l; i++) printf("_");
    printf("\n");

    // Middle rows: side walls, with arrow only on the middle row
    for (int j = 1; j <= b; j++) {
        printf("|");
        for (int i = 1; i <= l; i++) printf(" ");
        if (j == (b + 1) / 2) {
            printf("|>-------->|");   // arrow only on the middle row
        } else {
            printf("|          |");   // spacing on other rows
        }
        for (int i = 1; i <= l; i++) printf(" ");
        printf("|\n");
    }

    // Bottom border of both rectangles
    printf("|");
    for (int k = 1; k <= l; k++) printf("_");
    printf("|          |");
    for (int k = 1; k <= l; k++) printf("_");
    printf("|\n");

    return 0;
}
```
