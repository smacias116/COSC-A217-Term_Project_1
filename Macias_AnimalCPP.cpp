// Filename: Macias_AnimalCPP.cpp
// Description: Main file for TP1 Animal classes
// Author: Santi Macias
// Date Modified: 10/21/2025

using namespace std;

/*  CLASS HIERARCHY:
    As per Class Hierarchy, the .h files below initialize the following classes ("is a child of"):
    CBird.h, & CMammal.h                --> CWarmBlood.h    --> CVertebrate     --> CAnimal.h 
    CFish.h, CAmphibian.h, & CReptile.h --> CColdBlood.h    --> CVertebrate     --> CAnimal.h 
    CJoint.h, & CNoJoint.h              --> CInvertebrate.h                     --> CAnimal.h
    CAnimal.h initializes ("has a"):    --> CShell.h, which "has a"     --> CColor.h, & CSize.h
                                        --> CCovering.h, which "has a"  --> CColor.h
                                        --> CSize.h
*/
#include "CBird.h"
#include "CMammal.h"
#include "CFish.h"   
#include "CAmphibian.h"
#include "CReptile.h"
#include "CJoint.h"
#include "CNoJoint.h"

int main()
{
    cout << "WELCOME TO ANIMAL KINGDOM" << endl;
    cout << "-------------------------" << endl << endl;
    
    // Array of CAnimal class. As below instantiations, we can set a different class in each element.,
    CAnimal *animals[7];          
    
    // BELOW, instantiating an object for each class.
    // For the first class, CBird object, I include comment for each set function:

    
    animals[0] = new CBird();  
    // SET CHARACTERISTICS 
    ((CBird*)animals[0])->setAllName("Brown Pelican", "Pelecanus occidentalis"); // Animal Name, Scientific Name
    ((CBird*)animals[0])->setCovering("feathers", "smooth and oily (water-repellent)", 95.0, "brown", 102, 76, 51); // Covering #1: Name, Texture, %, Color, R, G, B (RGB are codes for color)
    ((CBird*)animals[0])->setCovering("bare skin (pouch and legs)", "thin", 5.0, "white", 245, 245, 240);           // Covering #2: Name, Texture, %, Color, R, G, B 
    ((CBird*)animals[0])->setVisualDetails("Large bill with a throat pouch, long wings, and gray-brown body with a pale head."); // Visual appearance
    ((CBird*)animals[0])->setSize(1.35, 1.2, 2.15, 4); // Animal Size: Height, Length, Width, Weight (Volume is auto-calculated)
    ((CBird*)animals[0])->setOthers(65.0, 25, "Coastal areas, beaches, estuaries, and mangroves (mainly near warm ocean waters)", "Carnivorous"); // Max.Speed, Lifespan, Habitat, Diet
    ((CBird*)animals[0])->setDistinctiveFeatures("Strong flyer: can travel hundreds of kilometers.");               // Fun Fact #1
    ((CBird*)animals[0])->setDistinctiveFeatures("Cooperative hunter: sometimes fishes in group.");                   // Fun Fact #2
    ((CBird*)animals[0])->setDistinctiveFeatures("Plunge-diving expert: dive from heights of up to 20 meters.");    // Fun Fact #3
    ((CBird*)animals[0])->setDistinctiveFeatures("Impressive wingspan: its wings can reach over 2 meters.");      // Fun Fact #4
    ((CBird*)animals[0])->setNumLimbs(2);   // Number of Limbs (no considering Wings)
    ((CBird*)animals[0])->setNumWings(2);   // Number of Wings
    ((CBird*)animals[0])->setFeatherLength(20.0);                   // Feather's length
    ((CBird*)animals[0])->setFeatherColor("brown", 102, 76, 51);    // Feather's color (Color, R, G, B)
    ((CBird*)animals[0])->setBeakLength(30);                        // Beak's length
    ((CBird*)animals[0])->setBeakColor("grayish", 160, 150, 140);   // Beak's color (Color, R, G, B)
    // DISPLAY
    ((CBird*)animals[0])->displayAnimal();


    animals[1] = new CMammal();  
    // SET CHARACTERISTICS
    ((CMammal*)animals[1])->setAllName("Black Bear", "Ursus americanus luteolus"); 
    ((CMammal*)animals[1])->setCovering("fur", "dense, oarse & oily", 95.0, "blackish brown", 25, 20, 20);
    ((CMammal*)animals[1])->setVisualDetails("Rounded face, small ears, and no shoulder hump.");
    ((CMammal*)animals[1])->setSize(1.1, 1.75, 0.8, 150);
    ((CMammal*)animals[1])->setOthers(40.0, 25, "Bottomland hardwood forests, swamps, wetlands, and riverine forests", "Omnivorous");
    ((CMammal*)animals[1])->setDistinctiveFeatures("An excellent climber.");
    ((CMammal*)animals[1])->setDistinctiveFeatures("Aan incredible sense of smell.");
    ((CMammal*)animals[1])->setDistinctiveFeatures("Although Omnivore, it has a 'sweet tooth'.");
    ((CMammal*)animals[1])->setNumLimbs(4);
    // DISPLAY
    ((CMammal*)animals[1])->displayAnimal();


    animals[2] = new CFish();
    // SET CHARACTERISTICS  
    ((CFish*)animals[2])->setAllName("White Perch", "Morone americana"); 
    ((CFish*)animals[2])->setCovering("main scales", "smooth, overlapping", 50.0, "silvery white", 192, 192, 192);
    ((CFish*)animals[2])->setCovering("secondary scales", "smooth, overlapping", 50.0, "dark greenish-gray", 0, 51, 102);
    ((CFish*)animals[2])->setVisualDetails("Deep, laterally compressed body with a domed back, faint vertical stripes, and a mildly forked tail.");
    ((CFish*)animals[2])->setSize(0.60, 0.25, 0.15, 2.2);
    ((CFish*)animals[2])->setOthers(8.0, 17, "Freshwater and brackish waters (medium to large rivers, usually over mud)", "Carnivorous");
    ((CFish*)animals[2])->setDistinctiveFeatures("Domed Back: a highly domed back, distinguishing it from similar species.");
    ((CFish*)animals[2])->setDistinctiveFeatures("Not a true perch: despite the name, is actually a type of temperate bass.");
    ((CFish*)animals[2])->setDistinctiveFeatures("Egg predators: they often eat the eggs of other fish.");
    ((CFish*)animals[2])->setNumFins(5);
    // DISPLAY
    ((CMammal*)animals[2])->displayAnimal();


    animals[3] = new CAmphibian(); 
    // SET CHARACTERISTICS  
    ((CAmphibian*)animals[3])->setAllName("Green-Tree Frog", "Litoria caerulea"); 
    ((CAmphibian*)animals[3])->setCovering("skin", "smooth and moist", 100.0, "birght green", 138, 206, 49);
    ((CAmphibian*)animals[3])->setVisualDetails("Large, smooth green body with a distinctive white stripe along each side.");
    ((CAmphibian*)animals[3])->setSize(0.10, 0.05, 0.5, 0.12);
    ((CAmphibian*)animals[3])->setOthers(10.0, 16, "Wetlands, trees, shrubs, and vegetation near water sources", "Carnivorous");
    ((CAmphibian*)animals[3])->setDistinctiveFeatures("Vocal Calls: known for their loud 'honking' calls during the breeding season.");
    ((CAmphibian*)animals[3])->setDistinctiveFeatures("Color Change: change color depending on temperature and activity.");
    ((CAmphibian*)animals[3])->setDistinctiveFeatures("Unique Diet: occasionally consume small vertebrates, including other frogs and even small bats.");
    ((CAmphibian*)animals[3])->setNumLimbs(4);
    // DISPLAY
    ((CAmphibian*)animals[3])->displayAnimal();
    
    
    animals[4] = new CReptile(); 
    // SET CHARACTERISTICS  
    ((CReptile*)animals[4])->setAllName("American Alligator", "Alligator mississippiensis"); 
    ((CReptile*)animals[4])->setCovering("scales", "rough and armored", 100.0, "dark grayish-black", 54, 69, 79);
    ((CReptile*)animals[4])->setVisualDetails("Large, robust body with a broad, rounded snout and armored, scaly skin.");
    ((CReptile*)animals[4])->setSize(4.5, 0.5, 0.6, 360);
    ((CReptile*)animals[4])->setOthers(24.0, 70, "Freshwater environments such as rivers, lakes, swamps, and marshes", "Carnivorous");
    ((CReptile*)animals[4])->setDistinctiveFeatures("Teeth Regeneration: can go through approximately 3,000 teeth in its lifetime.");
    ((CReptile*)animals[4])->setDistinctiveFeatures("Temperature-dependent Sex Determination: the sex is determined by the incubation temperature of the eggs.");
    ((CReptile*)animals[4])->setNumLimbs(4);
    // DISPLAY
    ((CReptile*)animals[4])->displayAnimal();

    
    animals[5] = new CJoint();  
    // SET CHARACTERISTICS 
    ((CJoint*)animals[5])->setAllName("Crawfish", "Procambarus clarkii"); 
    ((CJoint*)animals[5])->setCovering("exoskeleton", "hard and segmented", 75.0, "right red", 0, 0, 0);
    ((CJoint*)animals[5])->setCovering("exoskeleton", "hard and segmented", 25.0, "blackish-brown stripe", 178, 34, 34);
    ((CJoint*)animals[5])->setVisualDetails("Small, reddish-brown crustacean with large claws and a segmented tail.");
    ((CJoint*)animals[5])->setSize(0.1, 0.03, 0.04, 0.05);
    ((CJoint*)animals[5])->setOthers(0.8, 5, "Freshwater bodies such as rivers, lakes, swamps, and marshes", "Omnivorous");
    ((CJoint*)animals[5])->setDistinctiveFeatures("Multiple Names: crawfish, crayfish, mudbugs, and crawdads.");
    ((CJoint*)animals[5])->setDistinctiveFeatures("Regenerative Ability: Capable of regenerating lost limbs during molting.");
    ((CJoint*)animals[5])->setDistinctiveFeatures("Aquatic Engineers: Dig burrows (providing habitats for other species).");
    ((CJoint*)animals[5])->setNumLimbs(10);
    // DISPLAY
    ((CJoint*)animals[5])->displayAnimal();

    
    animals[6] = new CNoJoint();  
    // SET CHARACTERISTICS 
    ((CNoJoint*)animals[6])->setAllName("Apple Snail", "Pomacea canaliculata"); 
    ((CNoJoint*)animals[6])->setCovering("epithelium", "soft, smooth, and moist (mucous-covered)", 100.0, "pale yellowish", 245, 224, 189);
    ((CNoJoint*)animals[6])->setVisualDetails("Large, globular shell with a smooth, glossy surface and varied color patterns.");
    ((CNoJoint*)animals[6])->setSize(0.12, 0.04, 0.4, 0.1);     // Size without Shell (see below*)
    ((CNoJoint*)animals[6])->setOthers(0.03, 4, "Freshwater environments such as lakes, rivers, ponds, and swamps", "Omnivorous");
    ((CNoJoint*)animals[6])->setDistinctiveFeatures("Regenerative Ability: can regenerate lost eyes, a unique trait among mollusks.");
    ((CNoJoint*)animals[6])->setDistinctiveFeatures("Invasive Species: originally from South America, have become invasive in various parts of the world.");
    ((CNoJoint*)animals[6])->setNumTentacles(2);
    ((CNoJoint*)animals[6])->setHasShell(YES_DEFAULT);
    ((CNoJoint*)animals[6])->setShell("golden", 255, 223, 128, 0.15, 0.06, 0.6, 0.4);   // Shell Color and *Size
    // DISPLAY
    ((CNoJoint*)animals[6])->displayAnimal();


    cout << endl;
    cout << "Still running Shapes CPP..." << endl << endl;


    // Deallocating the full shapes array 
    delete ((CBird*)animals[0]);  
    delete ((CMammal*)animals[1]);
    delete ((CFish*)animals[2]);
    delete ((CAmphibian*)animals[3]);
    delete ((CReptile*)animals[4]);
    delete ((CJoint*)animals[5]);
    delete ((CNoJoint*)animals[6]);

    return 0;
}