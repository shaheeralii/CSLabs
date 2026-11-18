//Task 3: Write a program to find the sum and average of n numbers entered by the user (use an array).
package Lab01.task3_array_sum_avg;
import java.util.Scanner;

public class Main {
    public static void main(String[] args) {
        Scanner input = new Scanner(System.in);
        System.out.print("Enter the length of array: ");
        int arrLength = input.nextInt();

        while (arrLength <= 0) {
            System.out.print("Length must be greater than 0. Re-enter: ");
            arrLength = input.nextInt();
        }

        int[] numbers = new int[arrLength];

        for (int i = 0; i < numbers.length; i++) {
            System.out.print("Enter number " + (i + 1) + ": ");
            numbers[i] = input.nextInt();
        }

        // Calculating sum
        double sum = 0;
        for (int num : numbers) {
            sum = sum + num;
        }
        System.out.println("Total Sum of the " + numbers.length + " numbers: " + sum);

        // Calculating average
        double avg = sum / numbers.length;
        System.out.println("Total Average of the " + numbers.length + " numbers: " + avg);

        input.close();
    }
}