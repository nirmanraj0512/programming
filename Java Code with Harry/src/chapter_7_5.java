
import java.util.Scanner;
public class chapter_7_5 {
    static int series(int n) {
        if(n==0){
            return 0;
        }
        else if(n==1||n==2){
            return 1;
        }
        return series(n-1)+series(n-2);
    }


        public static void main(String[]args){
        Scanner sc = new Scanner(System.in);
        int n;
        System.out.println("Enter the Number of term you want to print of Fibonacci Series.");
        n = sc.nextInt();
        for(int i=0;i<n;i++){
            System.out.println(series(i));
        }
    }

}
