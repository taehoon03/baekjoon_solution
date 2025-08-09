#include <stdio.h>
#include <string.h>

int main() {
    char s[101];
    int alphabat[26];

    scanf("%s", s);

    for (int i = 0; i < 26; i++) {
        alphabat[i] = -1;
    }
    for (int i = 0; i < strlen(s); i++) {
        int idx = s[i] - 'a';
        if (alphabat[idx] == -1) {
            alphabat[idx] = i;
        }
        
    }

    for (int i = 0; i < 26; i++) {
        printf("%d ", alphabat[i]);
    }

    return 0;
}