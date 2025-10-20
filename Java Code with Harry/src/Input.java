import java.util.Scanner;
public class Input {
    public static void main(String[] args) {
        System.out.println("What is your Name?");
        Scanner sc = new Scanner(System.in);
        String name=sc.next();
//        System.out.print("Hello "); My Method
//        System.out.print(name);
//        System.out.print(" have a Good Day" );
        System.out.println("Hello "+name+" have a Good Day");
    }
}
