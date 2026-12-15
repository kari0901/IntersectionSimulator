#include <iostream>
#include <string>
#include "Vehicle.h"
#include "Utils.h"
#include "VehicleTypes.h"


int main() {
    std::cout << "Intersection Simulator" << std::endl;

    Car vehicle1(10, Direction::North, Maneuver::Left);
    Bus vehicle2(15, Direction::East, Maneuver::Straight);
    Truck vehicle3(25, Direction::West, Maneuver::Right);

    printCrossingTime(vehicle1);
    printCrossingTime(vehicle2);
    printCrossingTime(vehicle3);


    return 0;
}