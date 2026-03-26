
package clockpov;

import javafx.scene.image.Image;
import javafx.scene.image.ImageView;
import javafx.scene.layout.StackPane;
import javafx.scene.shape.Circle;

public class ArduinoFace extends StackPane {
private final Image m1 = new Image(ArduinoFace.class.getResourceAsStream("smile.png"));
private final Image m2 = new Image(ArduinoFace.class.getResourceAsStream("smile2.png"));
private final Circle c1,c2;
private final ImageView imageView1 ;
public ArduinoFace()
{
    imageView1 = new ImageView(m1);
    imageView1.setFitHeight(150);
    imageView1.setFitWidth(150);
    c1 = new Circle (3);
    c2 = new Circle (3);
    c1.setTranslateX(25);
     c2.setTranslateX(-25);
    getChildren().addAll(imageView1,c1,c2);
    
}
public void setEyeX(double x)
        
{
    c1.setTranslateX(25+x/2);
 
    c2.setTranslateX(-25+x/2);
 
}
public void setEyeY(double y)
{
     c1.setTranslateY(y/2);
     c2.setTranslateY(y/2);
}
public void f(boolean s)
{
    if(s==true){
    imageView1.setImage(m2);}
    else{
        imageView1.setImage(m1);}
        
}
}
