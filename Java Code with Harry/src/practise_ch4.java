import java.util.Scanner;
public class practise_ch4 {
    public static void main(String[] args) {
        Scanner sc = new Scanner(System.in);
//        float maths;
//        System.out.println("Enter your Maths Marks");
//        maths=sc.nextFloat();
//        float science;
//        System.out.println("Enter your Science marks");
//        science=sc.nextFloat();
//        float hindi;
//        System.out.println("Enter your Hndi marks");
//        hindi=sc.nextFloat();
//        float percentage;
//        percentage=((maths+science+hindi)/300)*100;
//        System.out.println("Your Percentage is:"+ percentage);
//        if (percentage>40&&maths>33&&science>33&&hindi>33){
//            System.out.println("You Passed the Exam");
//        }
//        else{
//            System.out.println("You Failed");
//        }
        //////////////////////////////////////////////////////////////////////////////////////////////////
        /////////////////////////////////////////////////////////////////////////////////////////////////
        ////////////////////////////////////////////////////////////////////////////////////////////////
        //////////////////////////////////////Income Tax///////////////////////////////////////////////
//        float income;
//        System.out.println("Enter your Income in Lakhs");
//        income = sc.nextFloat();
//        if (2.5f < income && income <= 5) {
//            float tax = 0.05f*(income-2.5f);
//            System.out.println("Your income tax slab is:" + tax);
//        } else if (5 < income && income <= 10) {
//            float tax;
//            tax = 0.2f*(income-2.5f);
//            tax = 0.05f*(5-2.5f);
//            System.out.println("Your income tax slab is:" + tax+" in Lakh");
//        } else if (income > 10) {
//            float tax ;
//            tax = 0.05f*(5-2.5f);
//            tax = 0.2f*(10-5f);
//            tax = 0.3f*(income-10);
//            System.out.println("Your income tax slab is:" + tax);
//        }else if (income<2.5f){
//            System.out.println("No taxes on you");
//        }
        //////////////////////////////////////////////////////////////////////////////////////////////////
        /////////////////////////////////////////////////////////////////////////////////////////////////
        ////////////////////////////////////////////////////////////////////////////////////////////////
        //////////////////////////////////////Week/////////////////////////////////////////////////////
//        int week;
//        System.out.println("Enter Day Number");
//        week=sc.nextInt();
//        switch (week) {
//            case 1 -> {
//                System.out.println("Sunday");
//            }
//            case 2 -> {
//                System.out.println("Monday");
//            }
//            case 3 -> {
//                System.out.println("Tuesday");
//            }
//            case 4 -> {
//                System.out.println("Wednesday");
//            }
//            case 5 -> {
//                System.out.println("Thrusday");
//            }
//            case 6 -> {
//                System.out.println("Friday");
//            }
//            case 7 -> {
//                System.out.println("Saturday");
//            }
//            default ->{
//                System.out.println("Wrong Input");
//            }
//
//        }
//    /////////////////////////////////////////////////////////////////////////////////////////////////////
//    ////////////////////////////////////////////////////////////////////////////////////////////////////
//    ///////////////////////////////////////////////////////////////////////////////////////////////////
//    //////////////////////////////////////Leap Year///////////////////////////////////////////////////
//        int year;
//        System.out.println("Enter Year");
//        year=sc.nextInt();
//        if(year%4==0){
//            System.out.println("It is a Leap Year");
//        }
//        else{
//            System.out.println("It is not a Leap Year");
//        }
///////////////////////////////////////////////////////////////////////////////////////////////////////////
//    ////////////////////////////////////////////////////////////////////////////////////////////////////
//    ///////////////////////////////////////////////////////////////////////////////////////////////////
//    //////////////////////////////////////Website/////////////////////////////////////////////////////
        String website;
        System.out.println("Enter your Website Address");
        website=sc.next();
        if(website.endsWith(".com")){
            System.out.println("It is a Commercial Website");
        }
        else if(website.endsWith(".in")){
            System.out.println("It is a Indian Website");
        }
        else if(website.endsWith(".org")){
            System.out.println("It is a Organization Website");
        }
    }}