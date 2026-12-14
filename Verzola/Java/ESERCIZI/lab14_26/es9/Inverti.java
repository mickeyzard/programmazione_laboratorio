import java.util.Scanner;
public class Inverti {
	public static void main(String []args){
	Scanner input = new Scanner(System.in);
	String s;	
	String invertita = "";
	
	System.out.println("Inserisci stringa ");
	s = input.nextLine();
	
	for (int i = s.length()-1; i >= 0; i--){
		invertita = invertita + s.charAt(i);
	}
		System.out.println(invertita);

	}


}
