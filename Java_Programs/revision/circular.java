class Node{

    int value;
    Node next;

    public Node(int value){
        this.value=value;
    }
}
public class circular{
    Node head=null;
    Node tail=null;

    public void add(int value){
        Node newNode=new Node(value);
        if(head==null){
            head=newNode;
            tail=newNode;
            newNode.next=head;
        }
        else{
            tail.next=newNode;
            tail=newNode;
            tail.next=head;
        }
    }
    public void delete(){
        if(head==null){
            return ;
        }
        else{
            if(head!=tail){
                head=head.next;
                tail.next=head;
            }
            else{
                head=tail=null;
            }
        }
    }

    public void display(){
        Node current=head;
        if(head==null){
            System.out.println("List is empty");
        }
        else{
            do{
                System.out.println(""+current.value);
                current=current.next;
        }while(current!=head);
        System.out.println();
        
        }
    
    }
    public static void main(String[] args) {
        circular c=new circular();
        c.add(10);
        c.add(20);
        c.add(30);
        c.add(40);
        c.add(50);
        c.display();
        while(c.head!=null){
            c.delete();
            System.out.println("Updated list");
            c.display();
        }
    
    }
}