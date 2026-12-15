//
// Created by karol on 12.12.2026.
//

#include "Vehicle.h"

Vehicle::Vehicle(int time, Direction direction, Maneuver movement) {
    arrivalTime = time;
    entryDirection = direction;
    maneuver = movement;
}

int Vehicle::getArrivalTime() const {
    return arrivalTime;
}

Direction Vehicle::getEntryDirection() const {
    return entryDirection;
}

Maneuver Vehicle::getManeuver() const {
    return maneuver;
}
