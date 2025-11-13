#include <stdio.h>
#include <string.h>
int main() {
    char str[] = "Hello my gmail is test123@gmail.com";
    int letter = 0, digit = 0, special = 0;
    for (int i = 0; i < strlen(str); i++) {
        if ((str[i] >= 'A' && str[i] <= 'Z') || (str[i] >= 'a' && str[i] <= 'z'))
            letter++;
        else if (str[i] >= '0' && str[i] <= '9')
            digit++;
        else if (str[i] != ' ')
            special++;
    }
    printf("So ky tu la chu cai: %d\n", letter);
    printf("So ky tu la chu so: %d\n", digit);
    printf("So ky tu dac biet: %d\n", special);
    return 0;
}
