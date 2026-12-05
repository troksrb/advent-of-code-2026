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
    }
}