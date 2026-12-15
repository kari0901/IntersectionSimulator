//
// Created by karol on 15.12.2026.
//

#include "VehicleTypes.h"

Car::Car(int time, Direction direction, Maneuver movement)
    : Vehicle(time, direction, movement) {
}

int Car::getCrossingTime() const {
    return 2;
}

Truck::Truck(int time, Direction direction, Maneuver movement)
    : Vehicle(time, direction, movement) {
}

int Truck::getCrossingTime() const {
    return 4;
}

Bus::Bus(int time, Direction direction, Maneuver movement)
    : Vehicle(time, direction, movement) {
}

int Bus::getCrossingTime() const {
    return 5;
}
