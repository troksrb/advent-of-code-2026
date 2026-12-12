//
// Created by trox on 12/9/26.
//

#include <stdio.h>

int main(void) {

    char pattern[] = "roygbv";
    char start = 'b';
    char target = 'o';

    int start_index = -1;
    int target_index = -1;


    for (int i = 0; pattern[i] != '\0' ; i++) {
            if (pattern[i] == start) {
                start_index = i;
                break;
            }
    }

    if (start_index == -1) {
        printf("start index never found!\n");
        return 1;
    }

    for (int i = start_index; pattern[i] != '\0' ; i = (i+1) % (sizeof(pattern) - 1)) {
        i++;
        if (pattern[i] == target) {
            target_index = i;
            break;
        }
    }

    int distance = target_index - start_index;

    printf("%d\n", distance);

    return 0;

}