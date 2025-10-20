class Worker {
    private int id;
    private String name;

    public Worker(String myName,int myId){
        id=myId;
        name=myName;
    }
    public String getName(){
        return name;
    }
    public void setName(String n){
        this.name=n;
    }
    public int getID(){
        return id;
    }

    public void setId(int i) {
        this.id=i;
    }

    public int getId() {
        return id;
    }
}

public class chapter9_21Sept_03 {
    public static void main(String[] args) {

        Worker harry=new Worker("Shivam",23);
//        harry.name="Nirman Raj";
//        harry.id=124;
        //Trows Error due to Private Access Modifier
//        harry.setId(124);
//        harry.setName("Nirman Raj");
        System.out.println(harry.getName());
        System.out.println(harry.getId());
    }
}
