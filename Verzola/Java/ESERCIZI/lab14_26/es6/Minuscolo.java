import java.util.Scanner;

public class Minuscolo {
	public static void main(String []args){
	Scanner input = new Scanner(System.in);
	String s;
	System.out.println("Inserisci stringa: ");
	s = input.nextLine();
	s = s.toUpperCase();
	System.out.println(s);
	}


}
