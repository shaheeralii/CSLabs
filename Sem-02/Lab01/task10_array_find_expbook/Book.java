package Lab01.task10_array_find_expbook;

public class Book {
    public String title;
    public String author;
    public double price;

    public static void displayExp(Book[] books) {
        Book mostExp = books[0];
        for (int i = 1; i < books.length; i++) {
            if (books[i].price > mostExp.price) {
                mostExp = books[i];
            }
        }
        System.out.println("\n*** Most Expensive Book ***");
        System.out.println("Title:  " + mostExp.title);
        System.out.println("Author: " + mostExp.author);
        System.out.println("Price:  " + mostExp.price);
    }
}
