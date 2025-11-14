#include <stdio.h>
#include <string.h>
int main() {
    char str[200];
    int freq[256] = {0}; 
    printf("Nhap chuoi bat ky: ");
    fgets(str, sizeof(str), stdin);
    str[strcspn(str, "\n")] = '\0';
    for (int i = 0; str[i] != '\0'; i++) {
        unsigned char c = str[i];  
        freq[c]++;
    }
    printf("\nCac ky tu va so lan xuat hien:\n");
    for (int i = 0; i < 256; i++) {
        if (freq[i] > 0) {
            printf("'%c' : %d lan\n", i, freq[i]);
        }
    }
    return 0;
}

