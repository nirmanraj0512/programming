class Address {
    void getAddress() {
        System.out.println("Enter your Address");
    }

    ;

    void setAddress() {
        System.out.println("Your Address is");
    }

    ;

    static class homeAddress extends Address {
        void home() {
            System.out.println("Home Address");
        }
        void getAddress() {
            System.out.println("Enter your Address");
        }

        ;

        void setAddress() {
            System.out.println("Your Address is");
        }
    }

    static class officeAddress extends Address {
        void office() {
            System.out.println("Office Address");
        }
        void getAddress() {
            System.out.println("Enter your Address");
        }

        ;

        void setAddress() {
            System.out.println("Your Address is");
        }
    }
}
public class aditya {
    public static void main(String[] args) {
     Address h=new Address.homeAddress();
     ((Address.homeAddress) h).home();
     Address o=new Address.officeAddress();
     ((Address.officeAddress) o).office();
    }
}