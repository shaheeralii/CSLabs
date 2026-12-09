//Task 1: Write a program to check whether a given number is prime.
package Lab01.task1_prime_checker;
import java.util.Scanner;

public class Main {
    public static void main(String[] args) {
        Scanner sc = new Scanner(System.in);
        System.out.print("Enter a number to check prime: ");
        int num = sc.nextInt();

        while (num <= 1) {
            System.out.println("Invalid number! Only whole numbers greater than 1 can be prime.");
            System.out.print("Re-enter: ");
            num = sc.nextInt();
        }

        boolean hasFactor = false;

        if (num == 2) {
            hasFactor = false;
        }
        // condition for even num
        else if (num % 2 == 0) {
            hasFactor = true;
        }
        else {
            // for loop to check odd num only
            for (int i = 3; i * i <= num; i += 2) {
                if (num % i == 0) {
                    hasFactor = true;
                    break;
                }
            }
        }

        if (hasFactor) {
            System.out.println(num + " is not a prime number!");
        } else {
            System.out.println(num + " is a prime number!");
        }

        sc.close();
    }
}