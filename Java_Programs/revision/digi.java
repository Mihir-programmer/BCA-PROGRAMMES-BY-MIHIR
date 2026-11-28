import java.text.SimpleDateFormat;
import java.util.Date;

class digiclock extends Thread{

    private SimpleDateFormat timeformet;
    private boolean  running;

    public digiclock(){
        timeformet=new SimpleDateFormat("hh:mm:ss , dd/MM/yyyy");
        running=true;
    }

    public void run(){
        while(running){
            Date currentTime=new Date();
            String time=timeformet.format(currentTime);
            System.out.println(time);

            try {
                Thread.sleep(1000);
            } catch (InterruptedException e) {
                Thread.currentThread().interrupt();
            
            }
            }
    }

    public void stop(){
        running=false;
    }
    
}

public class digi{

    public static void main(String[] args) {
        digiclock clock=new digiclock();
        clock.start();

        try {
            Thread.sleep(10000);
        } catch (InterruptedException e) {
            Thread.currentThread().interrupt();
        }
        clock.stop();
    
    }
}