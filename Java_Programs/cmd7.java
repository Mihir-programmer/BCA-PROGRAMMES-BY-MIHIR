public class cmd7 {
    public static void main(String[] args) {
        String str = "SDJ International College";
        
        System.out.println("Original String: " + str);

        int length = str.length();
        System.out.println("Length of string: " + length);

        String replacedStr = str.replace('e', 'E');
        System.out.println("String after replacing 'e' with 'E': " + replacedStr);

        String upperStr = str.toUpperCase();
        System.out.println("String in Uppercase: " + upperStr);
    }
}