class myEmployee{
    private int id;
    private  String name;
    public String getName(){
        return name;
    }
    public void setName(String n){
        this.name=n;
    }
    public int getID(){
        return id;
    }
    public void setID(int i){
        this.id=i;
    }
}
public class chapter_9_21Sept {
    public static void main(String[] args) {
        MyEmployee harry=new MyEmployee();
//        harry.name="Nirman Raj";
//        harry.id=124;
        //Trows Error due to Private Access Modifier
        harry.setId(124);
        harry.setName("Nirman Raj");
        System.out.println(harry.getName());
        System.out.println(harry.getId());


    }
}
