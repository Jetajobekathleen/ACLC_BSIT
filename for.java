import java.util.Scanner;

public class ForLoopExample {
	public static void main(String[] args) {
		
		int savings = 0;
		
		for (int day = 1; day <= 5; day++) {
			savings = savings + 20;
			
			System.out.println("Day " + day + ": Savings = PHP " + savings);
			
		}
	}
}