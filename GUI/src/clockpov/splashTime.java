
package clockpov;

import javafx.scene.Group;
import javafx.scene.control.ProgressBar;
import javafx.scene.image.Image;
import javafx.scene.image.ImageView;


public class splashTime extends Group{
private final Image m1 = new Image(splashTime.class.getResourceAsStream("arduinoday1.png"));    
private final ImageView imageview2;
public ProgressBar b1;
splashTime()
{
    imageview2 = new ImageView(m1); 
    imageview2.setFitHeight(500);
    imageview2.setFitWidth(800);
   b1 = new ProgressBar();
   b1.setPrefWidth(800);
   b1.setTranslateY(480);
   getChildren().addAll(imageview2,b1);
    
}

}
