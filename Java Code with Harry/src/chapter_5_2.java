import java.util.Scanner;
public class chapter_5_2 {
    public static void main(String[] args){
//        for(int i=4;i>0;i--){
//            for(int j=0;j<i;j++){
//                System.out.print("*");
//            }
//            System.out.print("\n");
//
//        }
        ///////////Problem 2///////////////////////////////////////////////////////////////////////////
//        System.out.println("Enter value of n");
//        int n;
//        int sum=0;
//        Scanner sc=new Scanner(System.in);
//        n=sc.nextInt();
//        int i=1;
//        while(i<=n){
//            sum=sum+(2*i);
//            System.out.println(2*i);
//            i++;
//
//        }
//        System.out.println(sum);
///////////////////////Problem 3////////////////////////////////////////////////////////////////////////
//        System.out.println("Enter the Number you want table");
//        int n;
//        int mul=1;
//        Scanner sc=new Scanner(System.in);
//        n=sc.nextInt();
//        for(int i=1;i<=10;i++){
//            mul=n*i;
//            System.out.println(mul);
//        }
/////////////////////Problem 4////////////////////////////////////////////////////////////////////////
//        int mul=1;
//        for(int i=10;i>=1;i--){
//            mul=10*i;
//            System.out.println(mul);
//        }
/////////////////////Problem 5(Factorial)///////////////////////////////////////////////////////////////////////
        System.out.println("Enter the Number");
        int n;
        int fact=1;
        Scanner sc=new Scanner(System.in);
        n=sc.nextInt();
        for(int i=1;i<=n;i++){
            fact=fact*i;
        }
        System.out.println(fact);
        //////////////Problem 6/////////////////////////////////////////////////////////////////////////////////
    }
}

