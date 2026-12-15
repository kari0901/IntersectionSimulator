//
// Created by karol on 15.12.2026.
//

#ifndef INTERSECTIONSIMULATOR_UTILS_H
#define INTERSECTIONSIMULATOR_UTILS_H

#include <string>
#include "Vehicle.h"

std::string directionToString(Direction direction);
std::string maneuverToString(Maneuver maneuver);

void printCrossingTime(const Vehicle& vehicle);

#endif //INTERSECTIONSIMULATOR_UTILS_H