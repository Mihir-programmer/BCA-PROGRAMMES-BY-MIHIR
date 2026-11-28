import java.util.Scanner;

class book {

    String title;
    String author;
    String publication;
    int price;

    public book(String title, String author, String publication, int price) {
        this.title = title;
        this.author = author;
        this.publication = publication;
        this.price = price;
    }
}

class bookthread {
    public static void main(String args[]) {

        String name, author, publication;
        int price;

        book b[] = new book[2];
        Scanner sc = new Scanner(System.in);

        for (int i = 0; i < b.length; i++) {
            System.out.println("Enter book details:");
            System.out.print("Enter Title : ");
            name = sc.nextLine();

            System.out.print("Enter Author : ");
            author = sc.nextLine();

            System.out.print("Enter Publication : ");
            publication = sc.nextLine();

            System.out.print("Enter Price : ");
            price = sc.nextInt();
            sc.nextLine();

            b[i] = new book(name, author, publication, price);
        }

            System.out.println("Book Details:");
        for (int i = 0; i < b.length; i++) {
            System.out.println("\n-------------------------------");
            System.out.println("Title : " + b[i].title);
            System.out.println("Author : " + b[i].author);
            System.out.println("Publication : " + b[i].publication);
            System.out.println("Price : " + b[i].price);
            System.out.println("\n-------------------------------");

            try {
                Thread.sleep(5000);
            } catch (Exception e) {
                System.out.println("Exception :" + e);
            }
        }
    }
}