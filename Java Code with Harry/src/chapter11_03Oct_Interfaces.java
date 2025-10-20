interface Bicycle{
     void applyBrake(int decrement);
     void speedUp(int increment);
}
class Avon implements Bicycle{
    int speed=10;
    public void applyBrake(int decrement){
        System.out.println("The Speed is "+(speed-decrement));
    }
    public void speedUp(int increment){
        System.out.println("The Speed is "+(speed+increment));
    }
}
public class chapter11_03Oct_Interfaces {
    public static void main(String[] args) {
        Avon obj=new Avon();
        obj.applyBrake(3);
        obj.speedUp(5);
    }
}
