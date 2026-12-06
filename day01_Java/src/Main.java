import java.util.Scanner;

public class Main {
    public static void main(String[] args) {

        int[] ids = new int[1987];
        int counter = 0;

        Scanner s = new Scanner(System.in);

        while (counter < ids.length) {
            int current = s.nextInt();
            ids[counter] = current;
            counter++;
        }

        int stack_counter = 0;
        IDs[] stacks = new IDs[counter];

        for (int current_id : ids) {
            boolean found = false;

            for (int j = 0; j < stack_counter; j++) {
                if (current_id == stacks[j].id) {
                    stacks[j].frequency++;
                    found = true;
                    break;
                }
            }

            if (!found) {
                IDs bottomOfTheStack = new IDs(current_id, 1);
                stacks[stack_counter] = bottomOfTheStack;
                stack_counter++;
            }
        }

        int total_fq = 0;
        for (int i = 0; i < stack_counter; i++) {
            System.out.printf("ID: %d | Frequency: %d\n", stacks[i].id, stacks[i].frequency);
            total_fq += stacks[i].frequency;
        }

        IDs first = new IDs(0,0);
        IDs second = first;
        IDs third = first;

        for (int i = 0; i < stack_counter; i++) {
            IDs current_stack = stacks[i];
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

        System.out.printf("ID %d | fq 1st : %d\n", first.id, first.frequency);
        System.out.printf("ID %d | fq 2nd : %d\n", second.id, second.frequency);
        System.out.printf("ID %d | fq 3rd : %d\n", third.id, third.frequency);

        System.out.println(total_fq == ids.length);

        int r35 = first.id * second.id * third.id;

        System.out.printf("r3sul7 : %d\n", r35);

        s.close();
    }
}