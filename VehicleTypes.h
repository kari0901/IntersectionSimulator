//
// Created by karol on 15.12.2026.
//

#ifndef INTERSECTIONSIMULATOR_VEHICLETYPES_H
#define INTERSECTIONSIMULATOR_VEHICLETYPES_H

#include "Vehicle.h"

class Car : public Vehicle {
public:
    Car(int time, Direction direction, Maneuver movement);

    int getCrossingTime() const override;
};

class Truck : public Vehicle {
public:
    Truck(int time, Direction direction, Maneuver movement);

    int getCrossingTime() const override;
};

class Bus : public Vehicle {
public:
    Bus(int time, Direction direction, Maneuver movement);

    int getCrossingTime() const override;
};



#endif //INTERSECTIONSIMULATOR_VEHICLETYPES_H