import java.util.Scanner;

public class WhileLoopExample {
	public static void main(String[] args) {
		
		Scanner input = new Scanner(System.in); {
			String password = "";
			
			while ( !password.equals( "1234" )) {
				System.out.print("Enter password: ");
				 password = input.nextLine();
				 
			}
			
			System.out.println("Access Granted");
		}
	}	
}