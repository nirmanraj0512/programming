import java.util.Scanner;
public class Percentage {
    public static void main(String[] args) {
        Scanner sc = new Scanner(System.in);
        System.out.println("Percentage Calculator");
        System.out.println("Enter Your Maths Marks");
        float a = sc.nextInt();
        System.out.println("Enter Your English Marks");
        float b = sc.nextInt();
        System.out.println("Enter Your Science Marks");
        float c = sc.nextInt();
        System.out.println("Enter Your Hindi Marks");
        float d = sc.nextInt();
        System.out.println("Enter Your Social Science Marks");
        float e = sc.nextInt();
        float sum = a + b + c + d + e;
        float Total = sum / 500;
        float Percentage = Total * 100;
        System.out.print("Your Percentage Is: ");
        System.out.println(Percentage);
        if (Percentage >40) {
            System.out.println("You are Passed the Exam Successfully");
        }
         else{
        System.out.println("You are Failed Better Luck for Next Time");
         }
    }
}