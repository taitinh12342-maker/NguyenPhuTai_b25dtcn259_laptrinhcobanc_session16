#include <stdio.h>
#include <string.h>
int main() {
    char str[200];
    int count = 0;

    printf("Nhap chuoi bat ky: ");
    fgets(str, sizeof(str), stdin);
    str[strcspn(str, "\n")] = '\0';
    int i = 0;
    while (str[i] != '\0') {
        if (str[i] != ' ' && (i == 0 || str[i - 1] == ' ')) {
            count++;
        }
        i++;
    }
    printf("So tu trong chuoi la: %d\n", count);

    return 0;
}

