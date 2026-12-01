import java.util.Scanner;

public class Euclide{
	public static void main(String []args){
		int a, b;
	    Scanner scan = new Scanner(System.in);
		do {
			System.out.println("Inserisci primo numero: ");
			a = scan.nextInt();
		} while (a < 0);	
		do {
			System.out.println("Inserisci secondo numero: ");
			b = scan.nextInt();
		} while (b < 0);

		System.out.printf("IL m.c.d di %d e %d è : ",a, b);
		while (a != b){
			if (a > b){
				a = a - b;
			} else {
				b = b - a;
			}
		}
	
	System.out.printf("%d\n", a);
	scan.close();

	}



}
