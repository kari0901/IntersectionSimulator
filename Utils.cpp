//
// Created by karol on 15.12.2026.
//

#include <iostream>
#include "Utils.h"

std::string directionToString(Direction direction) {
    switch (direction) {
        case Direction::North:
            return "Polnoc";
        case Direction::South:
            return "Poludnie";
        case Direction::East:
            return "Wschod";
        case Direction::West:
            return "Zachod";
    }
    return "Nieznany kierunek";
}

std::string maneuverToString(Maneuver maneuver) {
    switch (maneuver) {
        case Maneuver::Left:
            return "Lewo";
        case Maneuver::Right:
            return "Prawo";
        case Maneuver::Straight:
            return "Prosto";
    }
    return "Nieznany manewr";
}

void printCrossingTime(const Vehicle &vehicle) {
    std::cout << vehicle.getCrossingTime() << "s" << std::endl;
}
