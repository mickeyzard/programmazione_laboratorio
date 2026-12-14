import java.util.Scanner;

public class LetturaArray {

public int[] readArray(){
	int N;
	Scanner input = new Scanner(System.in);
	System.out.println("Quanti elementi vuoi inserire");
	N = input.nextInt();
	int []Array = new int[N];
	for(int i = 0; i < N; i++){
		System.out.println("Inserisci numero");
		Array[i] = input.nextInt();
	}
	return Array;
}

public void printArray(int []Array){
	for(int i : Array) {
		System.out.print(i + " ");
	}
		System.out.println("");
}

public void reverseArray(int []Array){
	for(int i = Array.length - 1; i >= 0; i--) {
		System.out.print(Array[i] + " ");
	}
		System.out.println("");
}

public void sortArray(int []Array){
int temp;
boolean scambio = true;
	while (scambio==true){
		scambio=false;
		for (int i=0; i<=Array.length-2; i++ ){
			if ( Array[i]>Array[i+1] ){
			temp = Array[i];
			Array[i] = Array[i+1];
			Array[i+1] = temp;
			scambio=true;
			}
		}
	}

}

	public static void main(String []args){
			LetturaArray array1 = new LetturaArray();
			int []array = array1.readArray();
			System.out.println("Array normale: ");
			array1.printArray(array);
			System.out.println("Array invertito: ");
			array1.reverseArray(array);
			System.out.println("Array ordinato in ordine crescente: ");
			array1.sortArray(array);
			array1.printArray(array);
		}
}

