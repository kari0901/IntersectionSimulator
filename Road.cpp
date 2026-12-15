//
// Created by karol on 16.12.2026.
//

#include "Road.h"
#include <utility>

Road::Road(Direction direction) {
    inlet = direction;
}

void Road::addVehicle(std::unique_ptr<Vehicle> vehicle) {
    vehicles.push(std::move(vehicle));
}

bool Road::isEmpty() const {
    return vehicles.empty();
}

std::size_t Road::getQueueSize() const {
    return vehicles.size();
}

const Vehicle* Road::getFirstVehicle() const {
    if (vehicles.empty()) {
        return nullptr;
    }

    return vehicles.front().get();
}

std::unique_ptr<Vehicle> Road::removeVehicle() {
    if (vehicles.empty()) {
        return nullptr;
    }

    std::unique_ptr<Vehicle> vehicle = std::move(vehicles.front());
    vehicles.pop();

    return vehicle;
}