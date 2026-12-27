public class Main {
	public static void main(String[] args){
		Vett v1 = new Vett(3, 4);
		Vett v2 = new Vett(20, 3);
		System.out.println("Primo punto: " + v1);
	    System.out.println("Secondo punto: " + v2);
		v1.muovi(0, 0);
		System.out.println("Primo punto: " + v1);
		
		if (v1.equals(v2)){
			System.out.println("questi vettori sono uguali");
		} else {
			System.out.println("non sono uguali");
		}
		System.out.println("Distanza origine è: " + v1.distanzaOrigine());
		System.out.println("Distanza di v1 a v2 è: " + v1.distanza(v2));
     	
	} 

}
