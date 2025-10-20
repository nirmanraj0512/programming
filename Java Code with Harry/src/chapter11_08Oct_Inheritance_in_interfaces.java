interface Papa{
    void meth1();
    void meth2();
    default  void meth5(){
        System.out.println("I am a Default Method of Interface no need to define me BABY");
    }
}
interface beta extends Papa{
    void meth3();
    void meth4();

}
class aaj implements beta{
    public void meth1(){
        System.out.println("I am Method 1 from Papa.");
    }
    public void meth2(){
        System.out.println("I am Method 2 from Papa.");
    }
    public void meth3(){
        System.out.println("I am Method 3  from Beta.");
    }
    public void meth4(){
        System.out.println("I am Method 4 from Beta.");
    }
}
public class chapter11_08Oct_Inheritance_in_interfaces {
    public static void main(String[] args) {
        aaj b=new aaj();
        b.meth5();
    }
}
