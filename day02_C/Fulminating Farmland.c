//
// Created by trox on 12/9/26.
//

#include <stdio.h>

int main(void) {

    char pattern[256] = "roygbv";
    char target = 'g';

    int distance = 0;

    for (int i = 0; pattern[i] != '\0' ; i++) {
        if (pattern[i] == target) {
            printf("%d\n", distance);
            break;
        }
        distance++;
    }

    return 0;

}