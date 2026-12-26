import java.util.Scanner;

public class DataStructuresTask {
    public static void main(String[] args) {

        Scanner sc = new Scanner(System.in);
        int[] arr = new int[5];

        System.out.println("Enter 5 numbers:");

        for (int i = 0; i < 5; i++) {
            arr[i] = sc.nextInt();
        }

        // Bubble Sort
        for (int i = 0; i < 4; i++) {
            for (int j = 0; j < 4 - i; j++) {
                if (arr[j] > arr[j + 1]) {
                    int temp = arr[j];
                    arr[j] = arr[j + 1];
                    arr[j + 1] = temp;
                }
            }
        }

        System.out.println("Sorted Array:");

        for (int i = 0; i < 5; i++) {
            System.out.print(arr[i] + " ");
        }

        // Second Lowest
        int secondLowest = -1;
        boolean foundLow = false;

        for (int i = 1; i < 5; i++) {
            if (arr[i] != arr[0]) {
                secondLowest = arr[i];
                foundLow = true;
                break;
            }
        }

        // Second Highest
        int secondHighest = -1;
        boolean foundHigh = false;

        for (int i = 3; i >= 0; i--) {
            if (arr[i] != arr[4]) {
                secondHighest = arr[i];
                foundHigh = true;
                break;
            }
        }

        if (foundLow)
            System.out.println("\nSecond Lowest: " + secondLowest);
        else
            System.out.println("\nNo second lowest distinct number");

        if (foundHigh)
            System.out.println("Second Highest: " + secondHighest);
        else
            System.out.println("No second highest distinct number");

        sc.close();
    }
}
