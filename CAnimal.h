// Filename: CAnimal.h
// Description: Animal class declaration. This is the Top parent class (abstract)
// Author: Santi Macias
// Date Modified: 10/21/2025

// Side classes
#include "CSize.h"
#include "CCovering.h"  // This class includes a member of type CColor
#include "CShell.h"     // This class includes a member of type CColor, and a member of CSize

#pragma once
#if !defined(_CANIMAL_H_)
#define _CANIMAL_H_

class CAnimal
{
        public:
                CAnimal(void);  // Default constructor
                ~CAnimal(void); // Default destructor  

        public:
                virtual void displayAnimal() = 0;       // Display the Animal description ( = 0 is a declaration to no implement in this class -> pure virtual, abstract)    
                virtual bool show() = 0;                // Stub that would normally show this Animal

                // GET - ACCESSOR FUNCTIONS
                inline string getName()         {return name;}
                inline string getScienceName()  {return scienceName;}
                // To get covering, access to member covering. (.getPercentage(), .getTexture(), etc.)
                inline string getVisualDetails() {return visualDetails;}
                inline real getSizeH()         {return size.getH();}
                inline real getSizeL()         {return size.getL();}
                inline real getSizeW()         {return size.getW();}
                inline real getSizeV()         {return size.getV();}
                inline real getSizeKG()        {return size.getKG();}
                inline real getMaxSpeed()      {return maxSpeed;}
                inline real getLifeSpan()      {return lifeSpan;}
                inline string getHabitat()      {return habitat;}
                inline string getFood()         {return food;}
                inline string getDistinctiveFeatures(int val) {return distinctiveFeatures[val];}
                inline int getNumLimbs()        {return numLimbs;}
                inline int getNumWings()        {return numWings;}
                inline int getNumFins()         {return numFins;}
                inline int getNumTentacles()    {return numTentacles;}
                inline bool getHasBackbone()    {return hasBackbone;}
                inline bool getHasShell()       {return hasShell;}
                inline bool getHasLimbs()       {return hasLimbs;}
                inline bool getHasWings()       {return hasWings;}
                inline bool getHasFins()        {return hasFins;}
                inline bool getHasTentacles()   {return hasTentacles;}
                inline bool getHasRegHab()      {return hasRegHab;}
                inline bool getLayEggs()        {return layEggs;}
                inline bool getIsRegistered()   {return isRegistered;}

                // SET - ACCESSOR FUNCTIONS
                inline void setAllName(string name, string s_name) {setName(name) ; setScienceName(s_name);}
                inline void setName(string val) {name = val;}
                inline void setScienceName(string val) {scienceName = val; setIsRegistered(YES_DEFAULT);}       // If the science name is set, the animal is automatically registered.
                void setCovering(string cov_name, string texture, real percentage, string col_name, int r, int g, int b); 
                inline void setVisualDetails(string val) {this->visualDetails = val;}
                inline void setSize(real h, real l, real w, real kg) {size.set(h, l, w, kg);}
                inline void setOthers(real speed, int lifeSpan, string habitat, string food) {setMaxSpeed(speed); setLifeSpan(lifeSpan); setHabitat(habitat); setFood(food);}
                inline void setMaxSpeed(real val) {maxSpeed = val;}
                inline void setLifeSpan(int val) {lifeSpan = val;}
                inline void setHabitat(string val) {habitat = val;};
                inline void setFood(string val) {food = val;};        
                void setDistinctiveFeatures(string val);
                void setShell(string color_name, int r, int g, int b, real h, real l, real w, real kg); 
                inline void setNumLimbs(int val)        {numLimbs = val;}    
                inline void setNumWings(int val)        {numWings = val;} 
                inline void setNumFins(int val)         {numFins = val;} 
                inline void setNumTentacles(int val)    {numTentacles = val;} 
                inline void setHasBackbone(string val)  {hasBackbone = (val == YES_DEFAULT) ? true : false;}
                inline void setHasShell(string val)     {hasShell = (val == YES_DEFAULT) ? true : false;}
                inline void setHasLimbs(string val)     {hasLimbs = (val == YES_DEFAULT) ? true : false;        if (val != YES_DEFAULT) setNumLimbs(0);}
                inline void setHasWings(string val)     {hasWings = (val == YES_DEFAULT) ? true : false;        if (val != YES_DEFAULT) setNumWings(0);}
                inline void setHasFins(string val)      {hasFins = (val == YES_DEFAULT) ? true : false;         if (val != YES_DEFAULT) setNumFins(0);}   
                inline void setHasTentacles(string val) {hasTentacles = (val == YES_DEFAULT) ? true : false;    if (val != YES_DEFAULT) setNumTentacles(0);}
                inline void setHasRegHab(string val)    {hasRegHab = (val == YES_DEFAULT) ? true : false;}
                inline void setLayEggs(string val)      {layEggs = (val == YES_DEFAULT) ? true : false;}
                inline void setIsRegistered(string val) {isRegistered = (val == YES_DEFAULT) ? true : false;}

        protected:
                // Properties unique at Animal level:
                string name;                                    
                string scienceName;                             
                CCovering covering[MAX_ARRAY_SIZE];     // See CCovering.h for details             
                string visualDetails;                           
                CSize size;             // See CSize.h for details                        
                real maxSpeed;         // [in km/h]                                   
                int lifeSpan;           // [in years]                                
                string habitat;                                 
                string food;    
                string distinctiveFeatures[MAX_ARRAY_SIZE]; 
                CShell shell;           // See CSize.h for details                          
                int numLimbs;
                int numWings;
                int numFins;    
                int numTentacles;    
                // Properties unique among Groups:  
                /* Which animals have the following propeties?
                Backbone;       ALL HAVE: Vertebrate 
                                ALL NOT-HAVE: Invertebrate
                        FIXED:  hasBackbone = true (Vertebrate)
                                hasBackbone = false (Invertebrate)

                Shell;          ALL NOT-HAVE: WarmBlood, Fish, Amphibians, Joint 
                                MAY HAVE; Reptile, Not Joint
                        FIXED:  hasShell = false (WarmBlood, Fish, Amphibian, Joint)

                Limbs;          ALL HAVE: WarmBlood, Amphibian, Joint 
                                ALL NOT-HAVE: Fish, NoJoint
                                MAY HAVE: Reptiles
                        FIXED:  hasLimbs = true (WarmBlood, Amphibian, Joint)
                                hasLimbs = faslse (Fish, NoJoint)

                Wings;          ALL HAVE: Bird
                                ALL NOT-HAVE: ColdBlood, NoJoint
                                MAY HAVE: Mammals, Joint
                        FIXED:  hasWings = true (Bird)
                                hasWings = false (ColdBlood, NoJoint)

                Fins;           ALL HAVE: Fish 
                                ALL NOT-HAVE: Bird, Nojoint     
                                MAY HAVE: Mammals, Amphibian, Reptile, Joint
                        FIXED:  hasFins = true (Fish) 
                                hasFins = false (Bird, NoJoint)

                Tentacles;      ALL NOT-HAVE: Vertebrate, Joint 
                                MAY HAVE: NoJoint
                        FIXED:  hasTentacles = false (Vertebrate, Joint)

                Regeneration Hability;  ALL NOT-HAVE: WarmBlood 
                                        MAY HAVE: ColdBlood, Invertebrate
                        FIXED:  hasRegHab = false (WarmBlood)    

                Lay Eggs;       ALL LAY: Bird, Joint 
                                MAY HAVE: Mammal, ColdBlood, NoJoint
                        FIXED:  layEggs = true (Bird, Joint)
                */  
                bool hasBackbone;
                bool hasShell;
                bool hasLimbs;
                bool hasWings;
                bool hasFins;
                bool hasTentacles;
                bool hasRegHab;
                bool layEggs;
                bool isRegistered;               
};

#endif  // _CANIMAL_H_