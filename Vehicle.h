//
// Created by karol on 12.12.2026.
//

#ifndef INTERSECTIONSIMULATOR_VEHICLE_H
#define INTERSECTIONSIMULATOR_VEHICLE_H

enum class Direction {
    North,
    South,
    East,
    West
};

enum class Maneuver {
    Straight,
    Left,
    Right
};

class Vehicle {
public:
    Vehicle(int time, Direction direction, Maneuver movement);

    virtual ~Vehicle() = default;

    virtual int getCrossingTime() const = 0;

    int getArrivalTime() const;

    Direction getEntryDirection() const;

    Maneuver getManeuver() const;

private:
    int arrivalTime;
    Direction entryDirection;
    Maneuver maneuver;

};


#endif //INTERSECTIONSIMULATOR_VEHICLE_H