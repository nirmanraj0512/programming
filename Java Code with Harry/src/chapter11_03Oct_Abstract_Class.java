abstract class Person {
    public void Hello(){
        System.out.println("Hello There");
    }
    public void Bye(){
        System.out.println("Bye-Bye");
    }
    abstract public void name();
}
class Salary extends Person{
    public void name(){
        System.out.println("Nirman Raj");
    }
    public void Salary(){
        System.out.println("What is your SalaryS");
    }
}
public class chapter11_03Oct_Abstract_Class {
    public static void main(String[] args) {
        Salary obj=new Salary();
        Person obj2=new Salary();
        obj2.name();
//        obj2.Salary(); Not Possible because not common between Person and Salary and Super Class(PErson) not containing
//          this method if it contain then it can run same as Dynamic Method Dispatch
        obj2.Hello();
        obj2.Bye();
        obj.Bye();
        obj.Salary();
        obj.Hello();
        obj.name();
    }
}
