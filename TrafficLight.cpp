//
// Created by karol on 16.12.2026.
//

#include "TrafficLight.h"

TrafficLight::TrafficLight()
    : state(LightState::Red) {
}

LightState TrafficLight::getState() const{
    return state;
}

bool TrafficLight::isGreen() const {
    return state == LightState::Green;
}

void TrafficLight::setState(LightState color) {
    state = color;
}
