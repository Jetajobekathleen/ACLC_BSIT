import java.util.Scanner;

public class DoWhileExample {
	public static void main(String[] args) {
		
		Scanner input = new Scanner(System.in);
		
		int choice;
		
		do {
			
			System.out.println("\nFOOD MENU");
			System.out.println("1. Burger");
			System.out.println("2. Pizza");
			System.out.println("3. Fries");
			System.out.println("0. Exit");
			
			System.out.print("Enter your choice:");
			choice = input.nextInt();
			
			if (choice == 1) {
				System.out.println("You ordered Burger!");
			} else if (choice == 2) {
				System.out.println("You ordered Pizza!");
			} else if (choice == 3) {
				System.out.println("You ordered Fries!");
			} else if (choice == 0) {
				System.out.println("Thank you!");
		} else {
			System.out.println("Invalid choice!");
		}
		
  	} while (choice != 0);
	}
}
	
	