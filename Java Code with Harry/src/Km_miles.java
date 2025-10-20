import java.util.Scanner;
public class Km_miles {
    public static void main(String[] args) {
        Scanner sc =new Scanner(System.in);
        System.out.println("Enter the Distance in Km");
        double km =sc.nextFloat();
        double miles =km*0.621;
        System.out.println("The Distance in Miles is: "+miles);



    }
}
