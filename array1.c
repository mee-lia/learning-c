// COUNTING ODD NUMBERS
#include <stdio.h>
/*
int main() {
    int price[5], c = 0;
    int *ptr = &price[0];

    for (int i = 0; i < 5; i++) {
        printf("%d index : ", i);
        scanf("%d", ptr);
        ptr += 1;
    }

    for (int j = 0; j < 5; j++) {
        if (price[j] % 2 != 0) {
            c += 1;
        }
    }

    printf("%d", c);

    return 0;
}
*/
// REVERSING AN ARRAY
int main() {
    int arr[] = {2, 6, 8, 9, 54};
    int revarr[5];
    int *ptr = &revarr[0];

    for (int i = 4; i >= 0; i--) {
        *ptr = arr[i];
        ptr++;
    }

    for (int i = 0; i < 5; i++) {
        printf("%d ", revarr[i]);
    }

    return 0;
}
