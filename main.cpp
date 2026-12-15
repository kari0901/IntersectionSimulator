#include <iostream>
#include <string>
#include <memory>
#include "Vehicle.h"
#include "Utils.h"
#include "VehicleTypes.h"
#include "Road.h"



int main() {
    std::cout << "Intersection Simulator" << std::endl;


    Road northRoad(Direction::North);

    northRoad.addVehicle(std::make_unique<Car>(10, Direction::North, Maneuver::Left));

    northRoad.addVehicle(std::make_unique<Bus>(15, Direction::North, Maneuver::Straight));

    northRoad.addVehicle(std::make_unique<Truck>(25, Direction::North, Maneuver::Right));

    std::cout << "Dlugosc kolejki - " << northRoad.getQueueSize() << std::endl;

    if (const Vehicle* firstVehicle = northRoad.getFirstVehicle()) {
        std::cout << "Planowany manewr pojazdu - "
                  << maneuverToString(firstVehicle->getManeuver())
                  << std::endl;
    }

    std::unique_ptr<Vehicle> crossingVehicle = northRoad.removeVehicle();

    if (crossingVehicle) {
        std::cout << "Czas przejazdu pierwszego pojazdu - "
        << crossingVehicle->getCrossingTime()
        << " s" << std::endl;
    }

    std::cout << "dlugosc kolejki - " << northRoad.getQueueSize() << std::endl;

    return 0;
}