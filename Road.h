//
// Created by karol on 16.12.2026.
//

#ifndef INTERSECTIONSIMULATOR_ROAD_H
#define INTERSECTIONSIMULATOR_ROAD_H

#include <queue>
#include <memory>
#include <cstddef>
#include "Vehicle.h"


class Road {
public:
    Road(Direction direction);
    void addVehicle(std::unique_ptr<Vehicle> vehicle);
    bool isEmpty() const;
    std::size_t getQueueSize() const;
    const Vehicle* getFirstVehicle() const;
    std::unique_ptr<Vehicle> removeVehicle();

private:
    Direction inlet;
    std::queue<std::unique_ptr<Vehicle>> vehicles;
};


#endif //INTERSECTIONSIMULATOR_ROAD_H