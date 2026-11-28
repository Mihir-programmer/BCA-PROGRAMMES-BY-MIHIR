import java.util.Scanner;

class Node {
    int data;
    Node next;

    Node(int data) {
        this.data = data;
        this.next = null;
    }
}

class SinglyLinkedList {
    Node head;

    void insertAtEnd(int data) {
        Node newNode = new Node(data);
        if (head == null) {
            head = newNode;
        } else {
            Node temp = head;
            while (temp.next != null) {
                temp = temp.next;
            }
            temp.next = newNode;
        }
    }

    void insertAtBeginning(int data) {
        Node newNode = new Node(data);
        newNode.next = head;
        head = newNode;
    }

    void insertAtPosition(int data, int pos) {
        if (pos < 1) {
            System.out.println("Invalid position");
            return;
        }
        Node newNode = new Node(data);
        if (pos == 1) {
            newNode.next = head;
            head = newNode;
            return;
        }
        Node temp = head;
        for (int i = 1; i < pos - 1 && temp != null; i++) {
            temp = temp.next;
        }
        if (temp != null) {
            newNode.next = temp.next;
            temp.next = newNode;
        } else {
            System.out.println("Position out of range");
        }
    }

    void deleteFromPosition(int pos) {
        if (pos < 1) { System.out.println("Invalid position"); return; }
        if (head == null) return;
        if (pos == 1) {
            head = head.next;
            return;
        }
        Node temp = head;
        for (int i = 1; i < pos - 1 && temp != null; i++) {
            temp = temp.next;
        }
        if (temp != null && temp.next != null) {
            temp.next = temp.next.next;
        } else {
            System.out.println("Position out of range");
        }
    }

    void display() {
        Node temp = head;
        while (temp != null) {
            System.out.print(temp.data + " -> ");
            temp = temp.next;
        }
        System.out.println("null");
    }
}

public class cmd10 {
    public static void main(String[] args) {
        Scanner sc = new Scanner(System.in);
        SinglyLinkedList list = new SinglyLinkedList();
        
        while (true) {
            System.out.println("\n1. Insert at end\n2. Insert at beginning\n3. Insert at particular position\n4. Delete from particular position\n5. Display link list\n6. Exit");
            System.out.print("Enter your choice: ");
            int choice = sc.nextInt();
            
            if (choice == 1) { 
                System.out.print("Enter data: "); 
                list.insertAtEnd(sc.nextInt()); 
            } else if (choice == 2) { 
                System.out.print("Enter data: "); 
                list.insertAtBeginning(sc.nextInt()); 
            } else if (choice == 3) { 
                System.out.print("Enter data: "); 
                int d = sc.nextInt(); 
                System.out.print("Enter position: "); 
                int p = sc.nextInt(); 
                list.insertAtPosition(d, p); 
            } else if (choice == 4) { 
                System.out.print("Enter position: "); 
                list.deleteFromPosition(sc.nextInt()); 
            } else if (choice == 5) { 
                list.display(); 
            } else if (choice == 6) { 
                break; 
            } else { 
                System.out.println("Invalid choice!"); 
            }
        }
        sc.close();
    }
}