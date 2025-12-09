#include <stdio.h>

int main() {
    int t, X, N;
    scanf("%d", &t);
    
    while (t--) {
        scanf("%d %d", &X, &N);
        printf("%d\n", (X / 10) * N);
    }
    
    return 0;
}

