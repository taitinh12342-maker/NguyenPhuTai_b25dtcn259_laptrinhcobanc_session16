#include <stdio.h>
#include <string.h>
#include <ctype.h>
int main() {
    char str[200];
    printf("Nhap chuoi bat ky: ");
    fgets(str, sizeof(str), stdin);
    if (str[0] != '\0' && isalpha(str[0])) {
        str[0] = toupper(str[0]);
    }
    for (int i = 1; str[i] != '\0'; i++) {
        if (str[i - 1] == ' ' && isalpha(str[i])) {
            str[i] = toupper(str[i]);
        }
    }
    printf("Chuoi sau khi viet hoa: %s", str);
    return 0;
}

