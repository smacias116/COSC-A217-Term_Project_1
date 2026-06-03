// Filename: CColor.cpp
// Description: Color class definition
// Author: Santi Macias
// Date Modified: 10/21/2025


#include "CColor.h"

CColor::CColor(string name, int red, int green, int blue)
{
    this->colorName(name);
    this->r(red);
    this->g(green);
    this->b(blue);

    #ifdef _DEBUG
    cout << "Color class created: ";
    displayColor();
    cout << endl;
    #endif      //_DEBUG
}

CColor::~CColor(void)
{
    #ifdef _DEBUG
    cout << "Color class destroyed" << endl;
    #endif      //_DEBUG
}

void CColor::displayColor()
{
    cout << colorName() << " (RGB: " << r() << ", " << g() << ", " << b() << ")";
}