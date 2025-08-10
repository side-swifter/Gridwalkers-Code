#pragma once

#include "EZ-Template/api.hpp"
#include "EZ-Template/piston.hpp"
#include "api.h"
#include "pros/motors.hpp"
#include "pros/optical.hpp"

extern Drive chassis;

// Your motors, sensors, etc. should go here.  Below are examples

inline pros::Motor st1Intake(-7);
inline pros::Motor st2Intake(-4);
inline ez::Piston hood('A');
inline pros::Optical lwColorsort(19);
// inline pros::Motor intake(1);
// inline pros::adi::DigitalIn limit_switch('A');