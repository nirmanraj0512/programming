import java.util.*;
public class chapter_7_4 {
    static int factorial(int n){
        if(n==0||n==1){
            return 1;
        }
        else{
            return n*factorial(n-1);
        }
    }
    public static void main(String[] args) {
        Scanner sc=new Scanner(System.in);
        int n;
        System.out.println("Enter the Number you want Factorial");
        n=sc.nextInt();
        System.out.println(factorial(n));
    }
}
