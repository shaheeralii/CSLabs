// Task 4: Write a program to check if a given string is a palindrome.
package Lab01.task4_palindrome;
import java.util.Scanner;

class Palindrome {
    public void checkPalindrome(String line) {
        String reversedLine = "";

        for (int i = line.length() - 1; i >= 0; i--) {
            reversedLine = reversedLine + line.charAt(i);
        }

        if (line.equalsIgnoreCase(reversedLine)) {
            System.out.println("The input is a Palindrome!");
        } else {
            System.out.println("Not a Palindrome.");
        }
    }
}

public class check {
    public static void main(String[] args) {
        Scanner input = new Scanner(System.in);
        Palindrome obj1 = new Palindrome();

        System.out.println("Enter a string to check palindrome: ");
        String line = input.nextLine();

        obj1.checkPalindrome(line);
        input.close();
    }
}