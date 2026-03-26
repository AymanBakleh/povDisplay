
package clockpov;


import javafx.scene.Group;
import javafx.scene.control.Button;
import javafx.scene.control.ContentDisplay;
import javafx.scene.control.Label;
import javafx.scene.control.TextField;
import javafx.scene.effect.Glow;
import javafx.scene.image.Image;
import javafx.scene.image.ImageView;
import javafx.scene.input.MouseEvent;
import javafx.scene.layout.HBox;

import javafx.scene.shape.Circle;
import javafx.scene.shape.Rectangle;
import javafx.scene.text.Font;


public class Frame1 extends Group {
   private final Image m1 = new Image(Frame1.class.getResourceAsStream("r.jpg"));
   private final Image m3 = new Image(Frame1.class.getResourceAsStream("diode1.png"));
   private final Image m2 = new Image(Frame1.class.getResourceAsStream("arduino.png"));
   private final Image m4 = new Image(Frame1.class.getResourceAsStream("smile.png"));
public Label label2;
   private final ImageView imageView1;
   private final ImageView imageView2;
   private final Rectangle rect;
   
   private final Glow g1 ;
   public double Brightness =0.0 ;
   private final Label l1 ;
   public ImageView imageView4 ;
   public TextField f1 ;
   public Button b1;
   public Button b2;
 public ArduinoFace face ;
   public  Circle c1;
    private final HBox h1;
    
    Frame1()
    {
        label2 = new Label();
        
        face = new ArduinoFace();
        imageView4 = new ImageView(m4);
        
        imageView4.setFitHeight(200);
        imageView4.setFitWidth(200);
        g1 = new Glow();
        c1 = new Circle(20);
        rect = new Rectangle(50,70,700,300);
        rect.setId("rect");
        imageView2 = new ImageView(m3);
        l1 = new Label("   Arduino Day 2019",new ImageView(m2));
        l1.setFont(new Font("Tahoma",24));
        l1.setOnMouseEntered((MouseEvent e)->{});
        l1.setPrefSize(570, 100);
        l1.setId("label");
        l1.setContentDisplay(ContentDisplay.RIGHT);
        imageView1 = new ImageView(m1);
        imageView1.setOpacity(0.6);
        imageView1.setFitWidth(800);
        imageView1.setFitHeight(500);
        f1 = new TextField();
        f1.setFocusTraversable(false);
        f1.setPrefSize(400, 40);
        f1.setId("text");
        b1 = new Button("Submit");
        b1.setFont(new Font("Tahoma",18));
        b2 = new Button("Cancel");
        b2.setFont(new Font("Tahoma",18));
        b1.setPrefSize(100, 40);
        b1.setId("button1");
        b2.setId("button2");
        b2.setPrefSize(100, 40);
        h1 = new HBox();
        l1.setTranslateX(100);
        l1.setTranslateY(100);
        h1.getChildren().addAll(f1,b1,b2);
        h1.setSpacing(10);
        h1.setTranslateX(85);
         
        h1.setTranslateY(250);
        face.setTranslateX(400);
        label2.setTranslateX(370);
        label2.setTranslateY(230);
        getChildren().addAll(imageView1,rect,h1,l1,imageView2,face,label2);
        imageView2.setOnMouseDragged((MouseEvent e)->{imageView2.setX(e.getX());
        imageView2.setY(e.getY());});
         face.setOnMouseDragged((MouseEvent c)->{face.setLayoutX(c.getX());
        face.setLayoutY(c.getY());
        
  });
        imageView2.setOnMouseClicked((MouseEvent e)->{Brightness=Brightness+0.1;
//        System.out.println("Brightness ="+ Brightness);
        g1.setLevel(Brightness);
        imageView2.setEffect(g1);
        
        if(Brightness>=1.5)
        {
        Brightness=0.0;}
                  if(Brightness>1.0)
               {
                   face.f(true);
               }
               else{face.f(false);}}
        );
     
             
        
    }
}
