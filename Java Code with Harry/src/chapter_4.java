import java.util.Scanner;
public class chapter_4 {
    public static void main(String[] args)
    {
        int age;
        System.out.println("Enter your Age");
        Scanner sc=new Scanner(System.in);
        age=sc.nextInt();
        switch(age){
            case 18:
                System.out.println("You are now Adult");
                break;
            case 24:
                System.out.println("You are a job professional");
                break;
            case 44:
                System.out.println("You are a Father");
                break;
            case 74:
                System.out.println("You are a Retried Man");
                break;
            default:
                System.out.println("Enjoy your Life Good Luck!");
        }
    }
}
