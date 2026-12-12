// Task 7: Write a program to find the second largest element in an array without sorting it using with both, for-loop and enhanced for-loop.
package Lab01.task7_max_value_array;

public class Main {
    public static void main(String[] args) {
        int[] array = {5, 15, 23, 54, 55};

        int maxValue = Integer.MIN_VALUE;
        int secondLargest = Integer.MIN_VALUE;

        // using for loop
        for (int i = 0; i < array.length; i++) {
            if (array[i] > maxValue) {
                secondLargest = maxValue;
                maxValue = array[i];
            } else if (array[i] > secondLargest && array[i] != maxValue) {
                secondLargest = array[i];
            }
        }
        System.out.println("Using For-Loop: ");
        System.out.println("Second largest value in array: " + secondLargest);

        maxValue = Integer.MIN_VALUE;
        secondLargest = Integer.MIN_VALUE;

        //using enhanced for-loop
        for (int num : array) {
            if (num > maxValue) {
                secondLargest = maxValue;
                maxValue = num;
            } else if (num > secondLargest && num != maxValue) {
                secondLargest = num;
            }
        }
        System.out.println("\nUsing Enhanced For-Loop: ");
        System.out.println("Second largest value in array: " + secondLargest);
    }
}
