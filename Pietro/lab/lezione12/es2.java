import java.util.Scanner;

public class es2 {
    
    public static void main(String []args){
        
        int n = -1;
        int m = 0;
        Scanner scan = new Scanner(System.in);

        while(n < 0){
            System.out.println("Inserire un numero naturale >= 0");
            n = scan.nextInt();
        }

        for(; n > 0; n--){
            m = m + n;
        }

        System.out.printf("la sommatoria di %d è %d", n, m);



    }

}
