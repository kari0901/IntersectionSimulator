#include <iostream>
#include <string>
#include "Vehicle.h"
#include "Utils.h"


int main() {
    std::cout << "Intersection Simulator" << std::endl;

    Vehicle car1(10, Direction::North, Maneuver::Left);
    Vehicle car2(15, Direction::East, Maneuver::Straight);
    Vehicle car3(25, Direction::West, Maneuver::Right);

    std::cout << car1.getArrivalTime() << std::endl;
    std::cout << car2.getArrivalTime() << std::endl;
    std::cout << car3.getArrivalTime() << std::endl;
    std::cout << directionToString(car1.getEntryDirection()) << std::endl;
    std::cout << maneuverToString(car2.getManeuver()) << std::endl;
    return 0;
}