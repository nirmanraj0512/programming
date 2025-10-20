class ClassA{
    public int a;
    public void meth1(){
        System.out.println("I am Method 1 of Class A");
    }
}
class ClassB extends ClassA{
    public int c;
    @Override
    public void meth1(){
        System.out.println("I am Method 1 of Class B");
    }
}
public class chapter10_03Oct_Method_Overiding {
    public static void main(String[] args) {
        ClassA a=new ClassA();
        a.meth1();

        ClassB b=new ClassB();
        b.meth1();

    }
}
