import java.util.Scanner;
public class Palindromo {
	public static void main(String []args){
	Scanner input = new Scanner(System.in);
	String s;	
	String invertita = "";
	
	System.out.println("Inserisci stringa ");
	s = input.nextLine();
	
		for (int i = s.length()-1; i >= 0; i--){
			invertita = invertita + s.charAt(i);
		}

		if(s.equals(invertita)){
			System.out.println("La stringa è palindroma");
		} else {
			System.out.println("La stringa non è palindroma");		
		}
	}


}
