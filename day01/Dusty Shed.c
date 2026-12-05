//
// Created by trox on 12/5/26.
//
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


    //printf("Total IDs : %d\n", counter);
    //printf("Total Frequency: %d\n", total_frequency);

    struct Ids first = {
        .id = 0,
        .frequency = 0
    };

    struct Ids second = first;
    struct Ids third = first;

    for (int i = 0; i < stack_counter; i++) {
        struct Ids current_stack = stacks[i];
        if (current_stack.frequency > first.frequency) {
            third = second;
            second = first;
            first = current_stack;
        } else if (current_stack.frequency > second.frequency) {
            third = second;
            second = current_stack;
        } else if (current_stack.frequency > third.frequency) {
            third = current_stack;
        }
    }

    printf("ID : %d | Frequency 1st: %d\n", first.id, first.frequency);
    printf("ID : %d | Frequency 2nd: %d\n", second.id, second.frequency);
    printf("ID : %d | Frequency 3rd: %d\n", third.id, third.frequency);

    int productOfIDs = first.id * second.id * third.id;

    printf("Product of the first three IDs with highest frequencies : %d\n", productOfIDs);

    return 0;
}
