// Task 6: Write a program using nested loops to print a right triangle pattern of stars for n = 5 rows.
package Lab01.task6_right_triangle_pattern;

public class Pattern {
    public static void main(String[] args) {
        String star = "*";
        for (int i = 1; i <= 5; i++) {
            String line = "";
            for (int j = 1; j <= i; j++) {
                line = line + star;
            }
            System.out.println(line);
        }
    }
}
