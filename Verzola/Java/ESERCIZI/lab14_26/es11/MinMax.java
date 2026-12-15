import java.util.Scanner;

public class MinMax {
	public static void main (String []args){
		Scanner input = new Scanner(System.in);
		int max = 0;
		int min = 0;
		int numero;
		boolean primo = true;
		final int terminatore = 0;
		
		System.out.println("Inserisci numeri interi - 0 per terminare");
	 	numero = input.nextInt();
		
		while(numero != terminatore){
			if(primo){
			max = numero;
			min = numero;
			primo = false;	
			} else {
				if (numero < min){ 
					min = numero;
				}		
				if (numero > max){ 
					max = numero;
				}		
			}
		numero = input.nextInt();
		}
		if (primo){
			System.out.println("Non hai inserito un numero");
		} else {
			System.out.println("Massimo: " + max);
			System.out.println("Minimo: " + min);
		}
	}
	

}
