//
// Created by trox on 12/9/26.
//

#include <stdio.h>

int main(void) {

    char pattern[] = "roygbv";
    char target = 'g';

    for (int i = 0; pattern[i] != '\0' ; i++) {
        if (pattern[i] == target) {
            printf("%d\n", i);
            break;
        }
    }

    return 0;

}