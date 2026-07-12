
import java.util.Scanner;

public class pi {
    public static void main(String[] args) {
        int a=1;
        final double c=3.14;
        Scanner input=new Scanner(System.in);
        double b=input.nextDouble();
        while(a<=b){
            System.out.println("now is:"+a+"*"+c+"="+a*c);
            a++;
        input.close();
        }
    }
}