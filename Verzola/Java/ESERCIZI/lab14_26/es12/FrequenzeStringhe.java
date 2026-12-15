import java.util.Scanner;
import java.util.ArrayList;

public class FrequenzeStringhe {
	public static String leggiFrase(){
		Scanner input = new Scanner(System.in);
		System.out.println("Inserisci una frase: ");
		return input.nextLine();
		
	}

	public static ArrayList<String> dividiParole(String frase){
		frase = frase.toLowerCase();
		frase = frase.replaceAll("[^a-zA-Zàèéìòù ]", " ");
		String []parole = frase.trim().split("\\s+");
		ArrayList<String> listaParole = new ArrayList<>();
		for (int i = 0; i < parole.length; i++){
			if(!parole[i].isEmpty()){
				listaParole.add(parole[i]);			
			}
		}
		return listaParole;

	}
	
	public static void contaOccorrenze(ArrayList<String> parole, ArrayList<String> listaParole, ArrayList<Integer> occorrenze){
		for (int i = 0; i < parole.size(); i++){
			String parola = parole.get(i);
			int posizione = listaParole.indexOf(parola);
			if(posizione != -1){
				int valore = occorrenze.get(posizione);
				occorrenze.set(posizione, valore + 1);
	
			} else {
				listaParole.add(parola);
				occorrenze.add(1);
			}
		}
	}

	public static void stampaRisultato(ArrayList<String> listaParole, ArrayList<Integer> occorrenze){
		for(int i = 0; i < listaParole.size(); i++){
			System.out.println(listaParole.get(i) + ": " + occorrenze.get(i));		
		}
	}
	
	
	public static void main(String []args){
		String frase = leggiFrase();
		ArrayList<String> parole = dividiParole(frase);
		ArrayList<String> listaParole = new ArrayList<>();
		ArrayList<Integer> occorrenze = new ArrayList<>();
		contaOccorrenze(parole, listaParole, occorrenze);
		stampaRisultato(listaParole, occorrenze);
	}
	
}
