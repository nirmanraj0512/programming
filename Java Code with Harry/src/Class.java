import java.util.Scanner;

public class Class {
    public static void main(String[] args) {
        Scanner sc = new Scanner(System.in);

//        System.out.println("Hello World");
//        int a=5;
//        int b=5;
//        int sum;
//        sum=a+b;
//        System.out.println("The sum of "+a+"," + b+" is " +sum);
        /////////////////////////////////////////////////////////////////////////
//        int a,b;
//        System.out.println("Enter First Number");
//        a= sc.nextInt();
//        System.out.println("Enter Second Number");
//        b= sc.nextInt();
//        int sum=a+b;
//        System.out.println("The Sum is: "+sum);
        //////////////////////////////////////////////////////////////////////////
//        System.out.println("Enter Your Name");
//        String name;
//        name=sc.next();
//        System.out.println("Hello "+name+", Welcome to Java World");
//////////////////////////////////////////////////////////////////////////////////
        int sumEven = 0, sumOdd = 0, total = 0, odd = 0, even = 0;
        for (int i = 0; i < args.length; i++) {
            if (i % 2 == 0) {
                System.out.println("These are Even Number" + args.length);
            } else {
                System.out.println("These are Odd Number" + args.length);

            }
        }

    }
}
