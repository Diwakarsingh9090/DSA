#include <stdio.h>

double gravitationalForce(double mass, double radius) {
    
    const double G = 6.674e-11;
    const double M_earth = 5.972e24;
    double force = (G * mass * M_earth) / (radius * radius);
    return force;
}
int main() {
    
    double mass = 70.0;
    double radius_earth = 6371000.0;
    double force = gravitationalForce(mass, radius_earth);
    printf("Gravitational force = %.2f Newtons\n", force);
    return 0;
}
