#include <stdio.h>
/* Include other headers as needed */
int main()
{
    char s[1001];
    int freq[26] = {0};
    int i, max = 0;
    scanf("%s", s);
    for (i = 0; s[i] != '\0'; i++) {
        freq[s[i] - 'a']++;
    }
    for (i = 0; i < 26; i++) {
        if (freq[i] > freq[max]) {
            max = i;
        }
    }
    printf("%c %d", 'a' + max, freq[max]);
    return 0;
    /* Enter your code here. Read input from STDIN. Print output to STDOUT */
    return 0;
}
