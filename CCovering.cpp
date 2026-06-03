// Filename: CCovering.cpp
// Description: Covering class definition
// Author: Santi Macias
// Date Modified: 10/21/2025

#include "CCovering.h"

CCovering::CCovering(string n, string t, real p)
{
    // Constructor set default values (check Globals)
    this->name(n);
    this->texture(t);
    this->percentage(p);
    
    #ifdef _DEBUG
    cout << "Covering class created --> [ " 
         << "Name: " << getName()
         << ", Texture: " << getTexture() 
         << ", Percentage: " << getPercentage() << "%"
         << ", Color: ";
         covColor.displayColor();
         cout << " ]" << endl;
    #endif      //_DEBUG
}

CCovering::~CCovering(void)
{
    #ifdef _DEBUG
    cout << "Covering class destroyed" << endl;
    #endif      //_DEBUG
}

void CCovering::color(string name, int red, int green, int blue) 
{
    covColor.colorName(name);
    covColor.r(red);
    covColor.g(green);
    covColor.b(blue);   
}

void CCovering::setCovering(string color_name, int r, int g, int b, string covering_name,  string texture, real percentage)     
{
    color(color_name, r, g, b);
    name(covering_name);
    this->texture(texture);
    this->percentage(percentage);
}