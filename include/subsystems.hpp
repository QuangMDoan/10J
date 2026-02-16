#pragma once

#include "EZ-Template/api.hpp"
#include "api.h"
#include "pros/motors.hpp"

extern Drive chassis;

// Your motors, sensors, etc. should go here.  Below are examples

// inline pros::Motor intake(1);

inline pros::Motor intake(9); 
inline pros::Motor intake2(-1);
inline pros::Motor intake3(7);


inline ez::Piston match('A');
inline ez::Piston wings('B');
inline ez::Piston stopper('C');
// inline pros::adi::DigitalIn limit_switch('A');