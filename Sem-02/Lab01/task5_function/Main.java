// Task 5: Write a function swap(int, int) that attempts to swap two numbers
package Lab01.task5_function;

public class Main {
    public static void swap (int n1, int n2) {
        int temp = n1;
        n1 = n2;
        n2 = temp;
        System.out.println("Inside Swap: n1 = " + n1 + " | n2 = " + n2);
    }

    public static void main(String[] args) {
        int a = 5;
        int b = 33;
        System.out.println("Before Swap: a = " + a + " | b = " + b);
        swap(a,b);
        System.out.println("After Swap:  a = " + a + " | b = " + b);
    }
}

/*
Java is strictly pass-by-value. When swap(x, y) is called:
- Java allocates separate memory slots on the stack for parameters n1 and n2
- The function swaps n1 and n2 locally.
- Once swap() finishes, its stack frame is destroyed. The original variables a and b in main() remain completely untouched.
*/