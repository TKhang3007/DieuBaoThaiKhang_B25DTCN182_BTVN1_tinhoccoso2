#include <stdio.h>

int main() {
    int counter = 0;

    // In gia tri ban dau
    printf("Gia tri ban dau cua counter: %d\n", counter);

    // Tang gia tri
    counter++;
    printf("Sau khi tang (++), counter = %d\n", counter);

    // Giam gia tri
    counter--;
    printf("Sau khi giam (--), counter = %d\n", counter);

    return 0;
}