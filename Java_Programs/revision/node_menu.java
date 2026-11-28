
class Node {

    int value;
    Node next;

    public Node(int value) {
        this.value = value;
        this.next = null;
    }
}

public class node_menu {

    Node start;

    public void insert(int value) {
        Node current = start;
        while (current.next != null) {
            current = current.next;
        }
        Node newNode = new Node(value);
        current.next = newNode;
    }

    public void print() {
        Node current = start;
        while (current != null) {
            System.out.println(current.value);
            current = current.next;
        }
    }

    public void delete(int value) {

        if (value == start.value) {
            start = start.next;
            return;
        }
        Node current = start;
        while (current.next.value != value) {
            current = current.next;
        }
        System.out.println(current.next.value + " deleted");
        current.next = current.next.next;
    }

    public void serch(int value) {
        int position = 0;
        Node current = start;
        while (current != null) {
            if (current.value == value) {
                System.out.println("Position of node " + current.value + "is at " + position);
            }
            current = current.next;
            position++;
        }
    }

    public static void main(String[] args) {
        node_menu menu = new node_menu();
        menu.start = new Node(10);
        menu.insert(20);
        menu.insert(30);
        menu.insert(40);
        menu.insert(50);
        menu.print();
        menu.delete(30);
        menu.print();
        menu.serch(40);

    }
}
