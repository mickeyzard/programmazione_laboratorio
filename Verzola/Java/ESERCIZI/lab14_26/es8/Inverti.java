import java.util.Scanner;
public class Inverti {
	public static void main(String []args){
	Scanner input = new Scanner(System.in);
	String s;	
	char primo, ultimo;
	
	System.out.println("Inserisci stringa ");
	s = input.nextLine();

	primo = s.charAt(0);
	ultimo = s.charAt(s.length() - 1);
	s = ultimo + s.substring(1, s.length()-1) + primo; 
	System.out.println(s);
	}


}
