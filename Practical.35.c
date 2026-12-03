#include <stdio.h>
int main() {
    int correctPin, enteredPin;
    int attempts = 0;
    scanf("%d", &correctPin);
    do {
        scanf("%d", &enteredPin);
        attempts++;
        if (enteredPin == correctPin) {
            printf("Access Granted in %d attempt(s)", attempts);
            return 0;
        }
    } while (attempts < 3);
    printf("Card Blocked");
    return 0;
}
