// trox advent if code 2026 day 01 part 2

#include <stdio.h>

struct Ids {
    int id;
    int frequency;
};

int main() {
    int ids[1987];
    int id;
    int counter = 0;

    while (counter < 1987) {
        scanf("%d", &id);
        ids[counter] = id;
        counter++;
    }

    int stack_counter = 0;
    struct Ids stacks[counter];


    for (int i = 0; i < counter; i++) {
        int current_id = ids[i];
        int found = 0;
        for (int j = 0; j < stack_counter; j++) {
            if (stacks[j].id == current_id) {
                stacks[j].frequency++;
                found = 1;
                break;
            }
        }

        if (found == 0) {
            stacks[stack_counter].id = current_id;
            stacks[stack_counter].frequency = 1;
            stack_counter++;
        }
    }


    int total_frequency = 0;
    for (int i = 0; i < stack_counter; i++) {
        printf("ID: %d | Frequency: %d\n", stacks[i].id, stacks[i].frequency);
        total_frequency += stacks[i].frequency;
    }

    for (int i = 0; i < 3; i++) {
        int min_index = i;
        for (int j = i + 1; j < stack_counter; j++) {
            if (stacks[min_index].frequency > stacks[j].frequency) {
                min_index = j;
            }
        }

        struct Ids temp = stacks[min_index];
        stacks[min_index] = stacks[i];
        stacks[i] = temp;

    }

    printf("Three weakest fqs: %d, %d, %d", stacks[0].frequency, stacks[1].frequency, stacks[2].frequency);

    int s0lv3 = stacks[0].id * stacks[1].id * stacks[2].id;

    printf("result : %d\n", s0lv3);

    return 0;
}

