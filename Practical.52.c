#include <stdio.h>
#include <ctype.h>
int main(void)
{
    char s[200];
    int v = 0, c = 0, d = 0, spaces = 0;
    int i;
    if (fgets(s, sizeof(s), stdin) == NULL) {
        return 1;
    }
    for (i = 0; s[i] != '\0'; i++) {
        char item = (char)tolower((unsigned char)s[i]);
        if (item == 'a' || item == 'e' || item == 'i' ||
            item == 'o' || item == 'u') {
            v++;
        } else if (item >= '0' && item <= '9') {
            d++;
        } else if (item == ' ') {
            spaces++;
        } else if (item >= 'a' && item <= 'z') {
            c++;
        }
    }
    printf("Vowels: %d\n", v);
    printf("Consonants: %d\n", c);
    printf("Digits: %d\n", d);
    printf("Spaces: %d\n", spaces);
    return 0;
}
