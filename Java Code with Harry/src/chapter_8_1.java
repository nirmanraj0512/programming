class Student{
    int id;
    String name;
    int salary;
    public void printDetail(){
        System.out.println("My id is "+id);
        System.out.println("My Name is "+name);
    }
    public int getSalary(){
        return salary;
    }
}
public class chapter_8_1 {
    public static void main(String[] args) {
        Student nirman=new Student();
        nirman.id=124;
        nirman.name="Nirman Raj";
        nirman.salary=1000000;
        nirman.printDetail();
        Student nischal=new Student();
        nischal.id=123;
        nischal.name="Nischal Raj";
        nischal.salary=20000000;
        nischal.printDetail();
        int salary=nischal.getSalary();
        System.out.println(salary);
    }
}
