// Lei-lani Peres CS 2281
#include <stdexcept>
#include "DeskFan.h"
//Method implementation goes here
DeskFan::DeskFan() {  //No argument constructor: The parameters have a default value
     speed = 0;
    FanIsOn = false;
}
void DeskFan::turnOn() {
   FanIsOn = true;
    speed = 1;
}
void DeskFan::turnOff() {
   FanIsOn = false;
    speed = 0;
}
void DeskFan::speedUp(){
    if (FanIsOn && speed < 3) {
        speed++;
    }else
        throw std::logic_error("Fan is at max speed.");
}
void DeskFan::speedDown(){
    if (FanIsOn && speed > 1) {
        speed--;
        }else
            throw std::logic_error("Fan is at lowest speed.");
}
bool DeskFan::getPowerStatus() {
    return FanIsOn;
}
int DeskFan::getSpeed() {
    return speed;
}

