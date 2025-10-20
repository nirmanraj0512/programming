import java.util.Scanner;
public class chapter_5 {
    public static void main(String[] args) {
//        int i=0,n;
        System.out.println("Enter a number");
        Scanner sc=new Scanner(System.in);
//         n= sc.nextInt();
//         do{
//             System.out.println(i);
//             i++;
//         }while(i<=n);
        int n;
        n=sc.nextInt();
        for(int i=0;i<n;i++){
            System.out.println(2*i+1);
        }
    }
}
