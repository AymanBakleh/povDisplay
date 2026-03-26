
package clockpov;

import javafx.scene.Group;
import javafx.scene.control.Button;
import javafx.scene.control.Label;
import javafx.scene.control.TextField;
import javafx.scene.image.Image;
import javafx.scene.image.ImageView;
import javafx.scene.layout.HBox;
import javafx.scene.shape.Rectangle;


public class Arduino1 extends Group {
    private final Image m1 = new Image(Arduino1.class.getResourceAsStream("r.jpg"));
    public Image m2 = new Image(Arduino1.class.getResourceAsStream("connect.png")); 
    public Image m3 = new Image(Arduino1.class.getResourceAsStream("disconnect.png")); 
public ImageView imageview1,imageview2;
    private final Label l1,l2;
    public Label l3;
    private final Rectangle r1;
    
    public TextField t1,t2;
    public Button b1,b2;
    public splashTime p1;
    private final HBox h1,h2,h3;
    Arduino1()
    {
        p1= new splashTime();
        r1 = new Rectangle(600,300);
        r1.setOpacity(0.3);
        l1 = new Label("COM PORT :");
        l2 = new Label("Baud_Rate :");
        l3 = new Label();
        h2 = new HBox();
        h1 = new HBox();
        h3 = new HBox();
        imageview1 = new ImageView(m1);
        imageview1.setFitHeight(500);
        imageview1.setFitWidth(800);
        imageview1.setOpacity(0.5);
        imageview2 = new ImageView();
      
        t1 = new TextField();
        t1.setFocusTraversable(false);
        t1.setId("text");
        t2 = new TextField();
        t2.setFocusTraversable(false);
        t2.setId("text");
        b1 = new Button("Connect");
       
        b2 = new Button("Next");
        h1.getChildren().addAll(b1,b2);
        h1.setTranslateY(405);
        h1.setTranslateX(550);
        h1.setSpacing(20);
        h2.getChildren().addAll(l1,t1,l2,t2);
        h2.setTranslateX(150);
        h2.setTranslateY(200);
        h3.getChildren().addAll(l3,imageview2);
        h3.setSpacing(10);
        h2.setSpacing(10);
        r1.setLayoutX(100);
        r1.setLayoutY(100);
          b2.setDisable(true);
          h3.setTranslateY(350);
          h3.setTranslateX(300);
          p1.setDisable(true);
        getChildren().addAll(imageview1,r1,h1,h2,h3);
      
    }
    
}
