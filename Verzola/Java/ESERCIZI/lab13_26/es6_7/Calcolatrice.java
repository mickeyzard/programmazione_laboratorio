import java.util.Scanner;
public class Calcolatrice {
	public static double somma(double a, double b){
		return a+b;
	}
	public static double sottrazione(double a, double b){
		return a-b;
	}
	public static double moltiplicazione(double a, double b){
		return a*b;
	}
	public static double divisione(double a, double b){
		return a/b;
	}

	public static void main(String []args){
	int scelta = -1;
	double a = 0, b = 0;
	boolean operandiIN = false;
	Scanner scan = new Scanner(System.in);
	do{
		System.out.println("\nMenu\n0.Inserisci operandi\n1.Addizione\n2.Sottrazione\n3.Moltiplicazione\n4.Divisione\n5.Esci\n");
		System.out.println("Scelta: ");
		scelta = scan.nextInt();
		switch(scelta){
			case 0:
				System.out.print("Inserisci primo numero: ");
				a = scan.nextDouble();
				System.out.print("Inserisci secondo numero: ");
				b = scan.nextDouble();
				operandiIN = true;
				break;
			case 1:	
				if (operandiIN){
				System.out.println("Risultato: " + somma(a, b) );
				} else {
				System.out.println("Inserisci gli operandi prima");
				}	
				break;
			case 2:
				if (operandiIN){
				System.out.println("Risultato: " + sottrazione(a, b));
				} else {
				System.out.println("Inserisci gli operandi prima");
				}	
				break;
			case 3:
				if (operandiIN){
				System.out.println("Risultato: " + moltiplicazione(a, b) );
				} else {
				System.out.println("Inserisci gli operandi prima");
				}	
				break;
			case 4:
				if (operandiIN){
				System.out.println("Risultato: " + divisione(a, b) );
				} else if (b == 0){
				System.out.println("Errore: divisione per zero");
				} else {
				System.out.println("Errore: divisione per zero");
				}
				break;
			case 5:
				System.out.println("Programma terminato");
				break;
			default:
				System.out.println("Scelta non valida");
				break;
		}
	} while(scelta != 5);

	scan.close();
	}
	

}
