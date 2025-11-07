#include <stdio.h>
#include <string.h>

int main() {
    char str[100];

    // Nhap chuoi tu ban phim
    printf("Nhap chuoi ky tu: ");
    fgets(str, sizeof(str), stdin);

    // Loai bo ky tu xuong dong '\n' neu co
    str[strcspn(str, "\n")] = '\0';

    // Tinh do dai chuoi
    int length = strlen(str);
    printf("Do dai cua chuoi: %d\n", length);

    // So sanh voi chuoi "hello"
    if (strcmp(str, "hello") == 0) {
        printf("Chuoi nhap vao giong 'hello'.\n");
    } else {
        printf("Chuoi nhap vao khac 'hello'.\n");
    }

    return 0;
}