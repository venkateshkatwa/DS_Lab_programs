#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include <ctype.h>


char *decode(char **s) {
    char *result = calloc(100001, 1);
    int i = 0;


    while (**s && **s != ']') {

        if (isdigit(**s)) {
            int k = 0;

            while (isdigit(**s)) {
                k = k * 10 + (**s - '0');
                (*s)++;
            }

            (*s)++;  // Skip [

            char *temp = decode(s);

            (*s)++;  // Skip ]

            for (int j = 0; j < k; j++) {
                strcat(result, temp);
            }

            free(temp);
        }
        else {
            result[i++] = **s;
            (*s)++;
        }
    }
    return result;
}


int main() {
    char str[31];

    printf("Enter encoded string: ");
    scanf("%30s", str);

    char *p = str;

    char *answer = decode(&p);

    printf("Decoded string: %s\n", answer);

    free(answer);

    return 0;
}
