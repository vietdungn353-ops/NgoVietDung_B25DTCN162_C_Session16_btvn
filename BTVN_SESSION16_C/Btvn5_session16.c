#include <stdio.h>
#include <string.h>
int main() {
    char str[100] = "hello world";
    int count = 0;
    for (int i = 0; i < strlen(str); i++) {
        if (str[i] != ' ' && (i == 0 || str[i - 1] == ' '))
            count++;
    }
    printf("%d\n", count);
    return 0;
}
