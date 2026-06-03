// Filename: AnimalGlobals.h
// Description: Global variables and files common to all classes
// Author: Santi Macias
// Date Modified: 10/21/2025


#include <iostream>
#include <iomanip>          // To format displayAnimal() functions
using namespace std;

#define _USE_MATH_DEFINES
#include <cmath>

#pragma once
#if !defined(_ANIMAL_GLOBALS_H_)
#define _ANIMAL_GLOBALS_H_

//#define _DEBUG        // TO DEBUG: Comment out this line to hide verbose messages

typedef float real;   // I can use this fo update float type

const int MIN_COLOR_VALUE = 0;              // Limit lower RGB code
const int MAX_COLOR_VALUE = 255;            // Limit Upper RGB code
const int MAX_ARRAY_SIZE = 10;              // Limit size for distinticeFeatures[] & covering[] members in CAnimal class
const string STRING_DEFAULT = "Default";    // (1) Used in constructor to initialize and/or avoid type errors
const string YES_DEFAULT = "yes";           // (1)
const string NO_DEFAULT = "no";             // (1)
const real FLOAT_DEFAULT = 100.0;          // (1)
const int SET_TAB1 = 26;                    // (2) Used for format in displayAnimal() functions
const int SET_TAB2 = 20;                    // (2)
const string STRING_TAB1 = "  * ";          // (2)       
const string STRING_TAB2 = "    - ";        // (2)           

#endif      //_ANIMAL_GLOBALS_H_