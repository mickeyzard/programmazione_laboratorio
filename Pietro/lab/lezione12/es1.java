/********************************************************
* Calcola il m.c.d di due interi a, b > 0 applicando *
* l'algoritmo delle sottrazioni successive di Euclide. *
********************************************************/

public class es1 {

    public static void main(String []args){
        int a=214, b=128; //Deve essere a,b > 0
        System.out.printf("Il m.c.d. di %d e %d e': ",a, b);

        while (a != b){
            if (a > b){
                a = a - b;
            }else{
                b = b - a;
            }
        }

        System.out.printf("%d\n", a);
    }

}