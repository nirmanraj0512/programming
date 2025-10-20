abstract class telephone{
    abstract void ring();
    abstract void lift();
    abstract void disconnect();
}
class MySmartPhone2 extends telephone{
    void ring(){
        System.out.println("Ring");
    }
    void lift(){
        System.out.println("Lift");
    }
    void disconnect(){
        System.out.println("Disconnect");
    }
    void playMusic(){
        System.out.println("Playing Music");
    }
    void playVideo(){
        System.out.println("Playing Video");
    }
}
public class chapter11_08Oct_PractiseSet {
    public static void main(String[] args) {
        telephone t=new MySmartPhone2();
        //t.playVideo();----->Not Work because we're only asking for the telephone not the SmartPhone.
        t.disconnect();
        MySmartPhone2 smart=new MySmartPhone2();
        smart.playMusic();
    }
}
