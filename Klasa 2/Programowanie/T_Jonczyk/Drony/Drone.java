public class Drone{

    int  id;
    double positionX, positionY;
    double batteryLevel;
    String status; //idle busy charging

    final double BASE_COST_PER_UNIT = 1.5;
    final double WEIGHT_EFFECT_DIVISOR = 5.0;

    public double distanceTo(double x1,double y1){
        this.positionX = x1;
        this.positionY = y1;
        //Mission.destinationX = x2;
        //this.destinationY = y2;
        
        double odleglosc = Math.sqrt(Math.pow(Mission.destinationX - x1, 2) + Math.pow(Mission.destinationY - y1, 2));
        return odleglosc;
    }
}