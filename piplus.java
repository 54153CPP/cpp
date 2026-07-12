

import java.util.Scanner;


public class piplus {
    public static void main(String[] args) {
        String c;
        while (true) {
            double a;
            final double b=3.14;
            System.out.println("r:");
            Scanner input=new Scanner(System.in);
            
                a=input.nextDouble();
            System.out.println("d:"+a*2);
            System.out.println("C:"+2*a*b);
            System.out.println("S:"+a*a*b);
            System.out.println("Are you want to exit(yes or no):");
            Scanner input2=new Scanner(System.in);
            c=input2.next();
            if (c.equalsIgnoreCase("yes")) {
                input.close();
                input2.close();
                break;
            }
        }
    }
}