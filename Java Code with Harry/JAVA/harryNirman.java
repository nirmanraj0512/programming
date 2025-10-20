package codewithnirman.nirman;
 class c1{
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
public class harryNirman {
    public static void main(String[] args) {
        System.out.println("Hi I am Nirman Raj and this is Third Progrmam.");
        c1 c = new c1();
        System.out.println(c.a);
        System.out.println(c.b);
        System.out.println(c.c);
        // System.out.println(c.d);
    }
}
