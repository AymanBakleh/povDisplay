
package clockpov;

import java.io.IOException;
import javafx.animation.FadeTransition;
import javafx.application.Application;
import javafx.scene.Scene;
import javafx.scene.input.MouseEvent;
import javafx.scene.input.ScrollEvent;
import javafx.stage.Stage;
import javafx.stage.StageStyle;
import javafx.util.Duration;


public class ClockPov extends Application {
    Scene s1,s3;

    String string1="";
    Arduino ar ;
   Stage stage ;
    char [] array;
    boolean b = false;
    @Override
   
    public void start(Stage primaryStage) throws InterruptedException {
       stage = new Stage(StageStyle.TRANSPARENT);
       Frame1 f12 = new Frame1();
       Arduino1 r1 = new Arduino1();
       
       f12.b1.setOnAction(event->{string1 = f12.f1.getText();
      
       array = string1.toCharArray();
       for(int i=0;i<array.length;i++)
       {
       ar.serialWrite(array[i]);
     
       }
         
       });
      f12.b2.setOnAction(event->{primaryStage.close();});
                r1.b1.setOnAction(event->{
                    
                 
                ar = new Arduino(r1.t1.getText().toUpperCase(),Integer.valueOf(r1.t2.getText()));
                
                if(ar.openConnection()==true)
                {r1.l3.setText("Arduino is Connecting");
                r1.b2.setDisable(false);
              r1.imageview2.setImage(r1.m2);
              
                }
                else
                {
                    r1.l3.setText("Arduino is not Connecting");
                     r1.imageview2.setImage(r1.m3);
                                r1.b2.setDisable(true);
                                ar.closeConnection();
                                ar.comPort.closePort();
                    
                }
                
                
                });
                r1.b2.setOnAction(event->{primaryStage.setScene(s1);
                primaryStage.show();
                stage.close();
                });
         
                
      s1= new Scene(f12,800,500);
     
      s3= new Scene(r1,800,500);
        
        
        s1.getStylesheets().add(ClockPov.class.getResource("c1.css").toExternalForm()); 
        s3.getStylesheets().add(ClockPov.class.getResource("c2.css").toExternalForm());
        primaryStage.setTitle("Arduino Day 2019");
        stage.setScene(s3);


          
  
        
        stage.show();
        
               s1.setOnScroll((ScrollEvent e)->{
                   if(e.getDeltaY()!=0)
                   {primaryStage.setScene(s3);}
                   
          
             
                });

               s1.setOnMouseMoved((MouseEvent e)->{
                  System.out.print(e.getX() +"  "+e.getY()+"\n" );
                if(e.getX()>200)
                {
                      f12.face.setEyeX(e.getX()/100);
                }     
                   if(e.getX()<200)
                   {
                       
                      f12.face.setEyeX(-e.getX()/100);
                }
                   if(e.getY()>50){
                   f12.face.setEyeY(e.getY()/100);
                   }
                     if(e.getY()<=50){
                   f12.face.setEyeY(-e.getY()/10);
                   }
                     
                   
                  
                   });
             
       
        primaryStage.setMaxHeight(520);
         primaryStage.setMaxWidth(820);
        
               
          
    }

    public static void main(String[] args) {
        launch(args);
    }
    
}
