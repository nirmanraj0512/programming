public class chapter_7_3 {
    static  int sum(int x,int ...arr){
        int result=0;
        for(int a:arr){
            result+=a;
        }
        return result;
    }
    public static void main(String[] args) {
        System.out.println("The sum is "+sum(2,3,4,5,6,7,8,9));
    }
}
