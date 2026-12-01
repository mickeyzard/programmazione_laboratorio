import java.util.Scanner;

public class Sommatoria {
	public static void main(String []args){
		int n;
	    Scanner scan = new Scanner(System.in);
		do{
			System.out.println("Inserisci primo numero: ");
			n = scan.nextInt();
		}while (n < 0);
		int somma = (n*n)*(n+1)*(n+1)/4;
		int somma2 = 0;
		for (int i = 0; i<=n; i++){
			somma2 = somma2 + (i*i*i);		
		}
		System.out.printf("Con il ciclo for: \nSomma dei primi %d numeri naturali è %d\n",n ,somma2);   
		System.out.printf("Con la formula: \nSomma dei primi %d numeri naturali è %d\n",n ,somma);   
	}
	


}
