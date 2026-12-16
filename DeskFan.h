//
// Created by Administrator on 7/14/2025.
// Lei-lani Perez CS 2281

#ifndef DESKFAN_DESKFAN_H
#define DESKFAN_DESKFAN_H

// class definition goes here
class DeskFan {
private:
    int speed;
    bool FanIsOn;

public:
    DeskFan();
    void turnOff();
    void turnOn();
    void speedUp();
    void speedDown();
    bool getPowerStatus();
    int getSpeed();
};
//
//The tests implement all the class definitions you will be needing for the project
//
#endif
