// Task 9: Create a struct/class called Rectangle with fields length and width. Take input for both, then write a function calculateArea() that returns the area. Call it from main.
package Lab01.task9_calculate_rect_area;
import java.util.Scanner;

public class Main {
    public static void main(String[] args) {
        Scanner input = new Scanner(System.in);
        Rectangle r1 = new Rectangle();

        System.out.println("Calculation for Area of Rectangle:");
        System.out.print("Enter length: ");
        r1.length = input.nextDouble();

        System.out.print("Enter width: ");
        r1.width = input.nextDouble();

        double area = r1.calculateArea();
        System.out.println("Area: " + area);

        input.close();
    }
}
