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


        for (int i = 0; i < 3; i++) {
            int min_index = i;

            for (int j = i + 1; j < stack_counter; j++) {
                if (stacks[j].frequency < stacks[min_index].frequency) {
                    min_index = j;
                }
            }

            IDs temp = stacks[min_index];
            stacks[min_index] = stacks[i];
            stacks[i] = temp;


        }

        int s0lv3 = stacks[0].id * stacks[1].id * stacks[2].id;

        System.out.println("result: " + s0lv3);

        s.close();
    }
}