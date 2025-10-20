class Cylinder{
    private int radius;
    private int height;

    public Cylinder(int radius, int height) {
        this.radius = radius;
        this.height = height;
    }

    public int getRadius() {
        return radius;
    }

    public void setRadius(int radius) {
        this.radius = radius;
    }

    public int getHeight() {
        return height;
    }

    public void setHeight(int height) {
        this.height = height;
    }
    public double surfaceArea(){
        return 2*Math.PI*radius*radius+2*3.14*radius*height;
    }
    public double volume(){
        return Math.PI*radius*radius*height;
    }
}


public interface chapter9_21Sept_PractiseSet {
    public static void main(String[] args) {

        //Problem 1
/*        Cylinder myCylinder=new Cylinder();
        myCylinder.setHeight(34);
        myCylinder.setRadius(23);
//        int h=myCylinder.getHeight();
//        System.out.println(h);
        int r=myCylinder.getRadius();
        System.out.println(r);
//        System.out.println(myCylinder.getHeight());
        System.out.println(myCylinder.getHeight());
        */
        //Problem 2

//        Cylinder myCylinder=new Cylinder();
//        myCylinder.setRadius(9);
//        myCylinder.setHeight(12);
//        System.out.println(myCylinder.surfaceArea());
//        System.out.println(myCylinder.volume());

        //Problem 3
        Cylinder myCylinder=new Cylinder(11,4);
        System.out.println(myCylinder.volume());



    }
}
