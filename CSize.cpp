// Filename: CSize.cpp
// Description: Size class definition
// Author: Santi Macias
// Date Modified: 10/21/2025


#include "CSize.h"

CSize::CSize(real height, real length, real width, real weight)  // WHY THIS IS NOT PRINTED IN DEBUG???? SHOULD I DEFINED IN ANIMAL CONSTRUCTOR?
{
    this->h(height);
    this->l(length);
    this->w(width);
    this->kg(weight);
    // volume is calculated in w(width).

    #ifdef _DEBUG
    cout << "Size class created: ";
    displaySize();
    cout << endl;
    #endif      //_DEBUG
}

CSize::~CSize(void)
{
    #ifdef _DEBUG
    cout << "Size class destroyed" << endl;
    #endif      //_DEBUG
}

void CSize::calcV(real val1, real val2, real val3)   // Calculates & Set the Volume
{
    this->sizVolume = val1 * val2 * val3;
}

void CSize::displaySize()
{
    cout << "H:" << h() << "m x "
         << "L:" << l() << "m x "
         << "W:" << w() << "m, "
         << "Weight:" << kg() << "kg, "
         << "Volume:" << v() << "m3";
}