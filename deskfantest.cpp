//
// Created by Administrator on 7/17/2025.
//
#define DOCTEST_CONFIG_IMPLEMENT_WITH_MAIN
#include "doctest.h"
#include <random>

#include "DeskFan.h"

TEST_CASE("No-arg Constructor") {
    DeskFan fan;
    CHECK_FALSE(fan.getPowerStatus());
    CHECK_EQ(fan.getSpeed(), 0);
}

TEST_CASE("Turn on: set speed and power") {
    DeskFan fan;
   /* CHECK_FALSE(fan.getPowerStatus());
    CHECK_EQ(fan.getSpeed(),0);*/  //initially wanted to check if fan is off before turning on

    fan.turnOn();
    CHECK(fan.getPowerStatus());
    CHECK_EQ(fan.getSpeed(),1);
}

TEST_CASE("TurnOff: resets fan to default setting"){
    DeskFan fan;
    fan.turnOn();
    //unsure whether to increase speed
    fan.turnOff();
    CHECK_FALSE(fan.getPowerStatus());
    CHECK_EQ(fan.getSpeed(), 0);
}

TEST_CASE("speedUp: increases speed of fan when numbers are chosen at random"){
    std::random_device dev;
    std::mt19937 rng(dev());
    std::uniform_int_distribution<int> dist(1, 2);

    for(int i = 0; i < 10; i++){
        DeskFan fan;
        fan.turnOn();
        auto initialSpeed = dist(rng);
        CAPTURE(initialSpeed);

        for (int s = 1; s < initialSpeed; s++) {
            fan.speedUp();
        }

        CHECK_EQ(fan.getSpeed(), initialSpeed);

        fan.speedUp();
        CHECK_EQ(fan.getSpeed(), initialSpeed + 1);
    }
}

TEST_CASE("SpeedUp: Explicitly checks speed increase for each speed up to 3"){
    DeskFan fan;
    fan.turnOn();
    CHECK_EQ(fan.getSpeed(), 1);
    fan.speedUp();
    CHECK_EQ(fan.getSpeed(), 2);
    fan.speedUp();
    CHECK_EQ(fan.getSpeed(), 3);
}
TEST_CASE("SpeedUp: speed above 3 not attainable"){
    DeskFan fan;
    fan.turnOn();
    fan.speedUp();
    fan.speedUp(); //speed up to 3
    CHECK_THROWS_AS(fan.speedUp(), std::logic_error); 
}

TEST_CASE("SpeedDown: Explicitly checks speed decrease for each speed"){
    DeskFan fan;
    fan.turnOn(); //speed is at 1
    fan.speedUp(); //speed up to 2
    fan.speedUp(); //speed up to 3
    CHECK_EQ(fan.getSpeed(), 3);

    fan.speedDown();
    CHECK_EQ(fan.getSpeed(), 2);
    fan.speedDown();
    CHECK_EQ(fan.getSpeed(), 1);
}

TEST_CASE("SpeedDown: speed below 0 not attainable"){
    DeskFan fan;
    fan.turnOn();
    fan.speedUp();
    fan.speedUp(); //speed up to 3

    fan.speedDown();
    fan.speedDown();
    CHECK_EQ(fan.getSpeed(), 1);
    CHECK_THROWS_AS(fan.speedDown(), std::logic_error); 
}
