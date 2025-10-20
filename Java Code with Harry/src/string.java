public class string {
    public static void main(String[] args) {
        String  name="Nirman";
        String Upper=name.toUpperCase();
        System.out.println(Upper);
        String value="                     Nirman rAj              ";
        String trim=value.trim();
        System.out.println(trim);
//        String sub=trim.substring(2,5);
//        System.out.println(sub);
//        String replace=trim.replace('r','i');
//        System.out.println(replace);
//        boolean start=trim.startsWith("r");
//        System.out.println(start);
//        boolean end=trim.endsWith("Aj");
//        System.out.println(end);
//        char at=trim.charAt(3);
//        System.out.println(at);
//        System.out.println(trim.indexOf('r',3));
        System.out.println (name.equalsIgnoreCase("nirman"));



    }
}
