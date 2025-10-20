class Employee{
    private int id;
    private String name;
    public Employee(String myName,int myId){
        id=myId;
        name=myName;
    }
    public void setName(String n){name=n;}
    public String getName(){return name;}
    public void setId(int i){id=i;}
    public int getId(){return id;}
}

public class chapter_9_2 {
    public static void main(String[] args) {
        Employee harry=new Employee("Nikhil",123);
//        harry.setName("Nirman RAj");
//        harry.setId(124);
//        harry.getName();
//        harry.getId();
        System.out.println(harry.getId());
        System.out.println(harry.getName());


    }
}
