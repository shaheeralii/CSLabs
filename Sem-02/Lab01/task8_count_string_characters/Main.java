// Task 8: Write a program that counts the number of vowels, consonants, digits, special characters, and spaces in a given string.
package Lab01.task8_count_string_characters;
import java.util.Scanner;

public class Main {
    public static void main(String[] args) {
        int vowels = 0;
        int consonants = 0;
        int spChar = 0;
        int digits = 0;
        int spaces = 0;

        Scanner input = new Scanner(System.in);
        System.out.println("Enter a string to get details of the characters: ");
        String line = input.nextLine();

        for (int i = 0; i < line.length(); i++) {
            char ch = Character.toLowerCase(line.charAt(i));

            if (ch >= 'a' && ch <= 'z') {
                switch (ch) {
                    case 'a':
                    case 'e':
                    case 'i':
                    case 'o':
                    case 'u':
                        vowels++;
                        break;
                    default:
                        consonants++;
                }
            } else if (Character.isDigit(ch)) {
                digits++;
            } else if (ch == ' ') {
                spaces++;
            } else {
                spChar++;
            }
        }

        System.out.println("*** String Details ***");
        System.out.println("Vowels: " + vowels);
        System.out.println("Consonants: " + consonants);
        System.out.println("Digits: " + digits);
        System.out.println("Whitespaces: " + spaces);
        System.out.println("Special Characters: " + spChar);

        input.close();
    }
}
