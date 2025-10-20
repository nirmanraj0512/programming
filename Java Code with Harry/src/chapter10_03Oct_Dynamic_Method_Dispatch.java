class Phone{
    public void one(){
        System.out.println("The Phone is On");
    }
    public void ring(){
        System.out.println("The Phone is Ringing");
    }
}
class SmartPhone extends Phone{
    public void one(){
        System.out.println("The SmartPhone is On");
    }
    public void ring(){
        System.out.println("The SmartPhone is Ringing");
    }
    public void music(){
        System.out.println("Play Music");
    }
}
public class chapter10_03Oct_Dynamic_Method_Dispatch {
    public static void main(String[] args) {
        Phone obj=new SmartPhone();
        obj.one();
        obj.ring();
//        obj.music(); Not Run Because not in Phone only common method can run.
//        SmartPhone obj2=new Phone(); Not Allowed.
        SmartPhone obj2=new SmartPhone();
        obj2.music();
    }
}
