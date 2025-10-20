public class chapter_7_2 {
    static void tellJoke(){
        System.out.println("Why did the egg hide? It was a little chicken.");
    }
    static void changeInt(int a){
        a=89;
    }
    static void changeArr(int [] arr){
        arr[0]=98;
    }
    static void foo(){
        System.out.println("Good Morning Bro!");
    }
    static void foo(int a){
        System.out.println("Good Morning "+a+" Bro!");
    }
    static void foo(int a,int b){
        System.out.println("Good Morning "+a+" Bro!");
        System.out.println("Good Morning "+b+" Bro!");
    }

    public static void main(String[] args) {
//        tellJoke();

        ///Case 1: Changing a Integer
        //int x=45;
        //changeInt(x);

        ////Case 2: Changing a Index of Array
        // int [] marks={54,45,87,98,99};
        // changeArr(marks);
        // System.out.println("The Changed Index of Array is"+marks[0]);

        //Method Overloading
        foo();
        foo(3000);
        foo(3000,20000);


    }
}
