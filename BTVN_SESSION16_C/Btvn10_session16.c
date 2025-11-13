#include <stdio.h>
#include <string.h>

int main() {
    char str[] = "bcdac";
    char chars[100];
    int counts[100];
    int unique = 0;
    for (int i = 0; i < strlen(str); i++) {
        int found = 0;
        for (int j = 0; j < unique; j++) {
            if (str[i] == chars[j]) {
                counts[j]++;
                found = 1;
                break;
            }
        }
        if (!found) {
            chars[unique] = str[i];
            counts[unique] = 1;
            unique++;
        }
    }
    for (int i = 0; i < unique; i++) {
        printf("%c: %d\n", chars[i], counts[i]);
    }
    return 0;
}
