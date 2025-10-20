class Employee1{
    int id;
    String name;
    int salary;
    public void printDetails(){
        System.out.println("My name is "+name+" and my id number is "+id+" and my salary is "+salary);
    }
}
public class chapter8_21Sept {
    public static void main(String[] args) {
        System.out.println("This is Our Custom Class.");
        Employee1 harry=new Employee1();
        Employee1 john=new Employee1();
        //Setting Attributes for Harry
        harry.id=124;
        harry.name="NIRMAN RAJ";
        harry.salary=350000;
        //Setting Attributes for Harry
        john.id=123;
        john.name="NISCHAL RAJ";
        john.salary=400000;
//        System.out.println(harry.id);
//        System.out.println(harry.name);
        harry.printDetails();
        john.printDetails();


    }
}
