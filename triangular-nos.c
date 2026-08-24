#include <stdio.h>

int nextseq(int n){
    static int s = 0;
    s += n;
    printf("%d\n", s);
}

int main() {
    nextseq(1);
    nextseq(2);
    nextseq(3);
    nextseq(4);
    nextseq(5);

    return 0;
}
