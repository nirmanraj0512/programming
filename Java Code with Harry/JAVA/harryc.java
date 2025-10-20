package codewithnirman;
class c2{
    public int a=5;
    protected int b=6;
    int c=3;
    private int d=2;
    public void meth2(){
        System.out.println(a);
        System.out.println(b);
        System.out.println(c);
        System.out.println(d);
    }
}
public class harryc {
    public static void main(String[] args) {
        System.out.println("Hi I am Nirman Raj and this is second Progrmam.");
        c2 d=new c2();
        System.out.println(d.a);
        System.out.println(d.b);
        System.out.println(d.c);
    }
}
