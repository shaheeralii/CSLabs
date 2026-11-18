//Task 2: Write a program to calculate the factorial of a number using a loop, and again using recursion.
package Lab01.task2_factorial;
import java.util.Scanner;

public class factorial {

    public static long loopFactorial(int num) {
        long result = 1;
        for (int i = num; i >= 1; i--) {
            result = result * i;
        }
        return result;
    }

    public static long recursiveFactorial(int num) {
        if (num == 0 || num == 1) {
            return 1;
        }
        return num * recursiveFactorial(num - 1);
    }

    public static void main(String[] args) {
        Scanner sc = new Scanner(System.in);
        System.out.println("// Calculating Factorial \\\\");
        System.out.print("Enter a non-negative number to find its factorial: ");
        int number = sc.nextInt();

        while (number < 0) {
            System.out.print("Factorial is not defined for negative numbers. Re-enter: ");
            number = sc.nextInt();
        }

        System.out.println("Choose your method:");
        System.out.println("1. Through Loop");
        System.out.println("2. Through Recursion");
        int input = sc.nextInt();

        if (input == 1) {
            System.out.println("Factorial (Loop): " + loopFactorial(number));
        } else if (input == 2) {
            System.out.println("Factorial (Recursion): " + recursiveFactorial(number));
        } else {
            System.out.println("Invalid option! Exiting...");
        }

        sc.close();
    }
}