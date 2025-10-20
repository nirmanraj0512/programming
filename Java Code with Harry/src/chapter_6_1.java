public class chapter_6_1 {
    public static void main(String[] args) {
        int [] marks=new int[5];
        marks[0]=76;
        marks[1]=96;
        marks[2]=56;
        marks[3]=77;
        marks[4]=45;
        for(int i=marks.length-1;i>=0;i--){
            System.out.println(marks[i]);
        }
        System.out.println("Printing using for each Loop");
        for(int element:marks){
            System.out.println(element);
        }




    }
}
