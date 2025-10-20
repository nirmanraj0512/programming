class myThread1 implements Runnable{
    public  myThread1(Runnable r , String name){
        super(bullet1,name);
    }
    public void run(){
        int i=0;
        while(i<150){
            System.out.println("I am First Thread  111111111111111111111111111");
            i++;
        }
    }
}class myThread2 implements Runnable{
    public void run(){
        int i=0;
        while(i<150){
            System.out.println("I am Second Thread  2222222222222");
            i++;
        }
    }
}class myThread3 implements Runnable{
    public void run(){
        int i=0;
        while(i<150){
            System.out.println("I am Third Thread 3333333");
            i++;
        }
    }
}
public class chapter13_02Nov_threading_runnable_implement {
    public static void main(String[] args) {
        myThread1 bullet1=new myThread1(gun1,Nirman);
        Thread gun1=new Thread(bullet1);

        myThread2 bullet2=new myThread2();
        Thread gun2=new Thread(bullet2);

        myThread3 bullet3=new myThread3();
        Thread gun3=new Thread(bullet3);

        gun1.start();
        gun2.start();
        gun3.start();
    }
}
