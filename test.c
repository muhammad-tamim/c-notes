#include <stdio.h>

int main(){
    char str1[100], str2[100];

    scanf("%s %s", str1, str2);

    int i = 0;

    while (1) {
        if (str1[i] != str2[i]) {
            if (str1[i] > str2[i]) {
                printf("%s is greater\n", str1);
            }
            else {
                printf("%s is smaller\n", str1);
            }

            break;
        }

        if (str1[i] == '\0') {
            printf("Both strings are equal\n");
            break;
        }

        i++;
    }

    return 0;
}
