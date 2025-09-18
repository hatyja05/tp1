public class Main {
    public static void main(String[] args) {
        Phone myphone = new Phone("red", 227, "iphone");
        Phone urphone = new Phone("pink", 228, "samsung");

        System.out.println("Color myphone: " + myphone.getColor());
        System.out.println("Color urphone: " + urphone.getColor());

        myphone.setColor("orange");
        System.out.println("Color myphone setelah setColor: " + myphone.getColor());
    }
}
