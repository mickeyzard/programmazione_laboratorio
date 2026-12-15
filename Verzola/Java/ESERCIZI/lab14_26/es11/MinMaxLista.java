import java.util.Scanner;
import java.util.ArrayList;

public class MinMaxLista {
	public static int getMax(ArrayList<Integer> numeri){
		int max = numeri.get(0);
		for (int i = 1; i<numeri.size(); i++){
			if(numeri.get(i) > max){
				max = numeri.get(i);
			}
		}
		return max;
	}

	public static int getMin(ArrayList<Integer> numeri){
		int min = numeri.get(0);
		for (int i = 1; i<numeri.size(); i++){
			if(numeri.get(i) < min){
				min = numeri.get(i);
			}
		}
		return min;
	}


	public static void main (String []args){
		Scanner input = new Scanner(System.in);
		final int terminatore = 0;
		ArrayList<Integer> numeri = new ArrayList<>();
		int numero;
		System.out.println("Inserisci numeri interi - 0 per terminare");
	 	numero = input.nextInt();
		while(numero != terminatore){
			numeri.add(numero);
			numero = input.nextInt();		
		}
		
		if(numeri.isEmpty()){
			System.out.println("Non hai inserito nessun numero");		
		} else {
			System.out.println("Massimo: " + getMax(numeri));
			System.out.println("Minimo: " + getMin(numeri));
		}
	}
	

}
