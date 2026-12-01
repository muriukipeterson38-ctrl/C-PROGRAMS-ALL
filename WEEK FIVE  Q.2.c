#include <stdio.h>

// Function to calculate fare
double calculateFare(double distance) {
    return distance * 50;
}

int main() {
    double distance;

    printf("Enter distance traveled (km): ");
    scanf("%lf", &distance);

    printf("Total fare: %.2f KSh\n", calculateFare(distance));
    return 0;
}