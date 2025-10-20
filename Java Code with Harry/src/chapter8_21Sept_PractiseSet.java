class Employee2{
    int salary;
    String Name;
    public int getSalary(){
        return salary;
    }
    public String getName(){
        return Name;
    }
    public void setName(String n){
        Name=n;
    }
}
class cellphone{
    public void ringing(){
        System.out.println("Ringing.....");
    }
    public void vibrating(){
        System.out.println("Vibrating.....");
    }
    public void callFriend(){
        System.out.println("Calling Nischal");
    }
}
class Square{
    int side;
    void area(){
        System.out.println("The Area of Square is " + side*side);
    }
    void  perimeter(){
        System.out.println("The Perimeter of Square is " + 4*side);
    }
}

class Rectangle{
    int length;

    int breadth;
    void area(){
        System.out.println("The Area of Rectangle is " + length*breadth);
    }
    void perimeter(){
        System.out.println("The Perimeter of Rectangle is " + 2*(length+breadth));

    }
}

class GTA{
    void hitting(){
        System.out.println("Hitting....");
    }
    void running(){
        System.out.println("Running.....");
    }
    void firing(){
        System.out.println("Firing.....");
    }

}
public class chapter8_21Sept_PractiseSet {
    public static void main(String[] args) {
        //Problem 1
//        Employee2 harry=new Employee2();
//        harry.setName("Nirman Raj");
//        harry.salary=350000;
//        System.out.println(harry.getSalary());
//        System.out.println(harry.getName());


        //Problem2
//        cellphone oneplus=new cellphone();
//        oneplus.callFriend();
//        oneplus.vibrating();
//        oneplus.ringing();

        //Problem 3
//        Square sq=new Square();
//        sq.side=45;
//        sq.area();
//        sq.perimeter();


        //Problem 4
//        Rectangle rect=new Rectangle();
//        rect.length=10;
//        rect.breadth=20;
//        rect.area();
//        rect.perimeter();

        //Problem 5

        GTA tommy=new GTA();
        tommy.firing();
        tommy.hitting();
        tommy.running();
    }
}
