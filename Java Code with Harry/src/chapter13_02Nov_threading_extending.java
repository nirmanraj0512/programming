class Thread1 extends Thread{
    @Override
    public void run(){
        int i=0;
        while(i<100){
            System.out.println("I am doing Cooking and preparing Halwa");
            System.out.println("I am Happy.");
            i++;
        }

    }
}

class Thread2 extends Thread{
    @Override
    public void run(){
        int i=0;
        while(i<100){
            System.out.println("Now I am Chatting with my mummy.");
            System.out.println("I am Also happy");
            i++;
        }

    }
}
class Thread3 extends Thread{
    @Override
    public void run(){
        int i=0;
        while(i<100){
            System.out.println("I am Crying.");
            System.out.println("I am SAD");
            i++;
        }

    }
}
public class chapter13_02Nov_threading_extending {
    public static void main(String[] args) {
        Thread1 t1=new Thread1();
        Thread2 t2=new Thread2();
        Thread3 t3=new Thread3();
        t1.start();
        t2.start();
        t3.start();
    }
}
