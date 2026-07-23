public class Mission{
    int missionId;
    public double destinationX, destinationY;
    double packageWeight;
    String status; // pending in_progress completed

    public Mission(double destinationX, double destinationY) {
        this.destinationX = destinationX;
        this.destinationY = destinationY;
    }
}