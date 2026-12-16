//
// Created by karol on 16.12.2026.
//

#ifndef INTERSECTIONSIMULATOR_TRAFFICLIGHT_H
#define INTERSECTIONSIMULATOR_TRAFFICLIGHT_H

enum class LightState {
    Red,
    Yellow,
    Green
};

class TrafficLight {
public:
    TrafficLight();
    LightState getState() const;
    void setState(LightState color);
    bool isGreen() const;
private:
    LightState state;
};


#endif //INTERSECTIONSIMULATOR_TRAFFICLIGHT_H