// Task 10: Create a struct/class called Book with title, author, and price. Create an array of 3 Book objects, take input for each, and display the most expensive book.
package Lab01.task10_array_find_expbook;
import java.util.Scanner;

public class Main {
    public static void main(String[] args) {
        Scanner sc = new Scanner(System.in);
        Book[] books = new Book[3];

        for (int i = 0; i < books.length; i++) {
            books[i] = new Book();

            System.out.println("Enter details for Book (" + (i + 1) + "):");
            System.out.print("Title: ");
            books[i].title = sc.nextLine();

            System.out.print("Author: ");
            books[i].author = sc.nextLine();

            System.out.print("Price: ");
            books[i].price = sc.nextDouble();
            sc.nextLine(); // consume leftover newline
            System.out.println();
        }

        Book.displayExp(books);
        sc.close();
    }
}
