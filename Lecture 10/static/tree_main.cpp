#include <iostream>

#include "Tree.h"

// Names: Oliver Doig
//


int main() {
    Tree oak;
    std::cout << "Number of oak seeds: " << oak.get_number_seeds() << std::endl;

    // 0) Attempt to directly access the number_seeds_ static field here. Can you do so? why/why not?

    //no it's a private field.

    // 1) Instantiate another Tree object here

    Tree birch;

    // 2) Call get_number_seeds() from your tree object instantiated at #1

    birch.get_number_seeds();

    // 3) Test to see whether pointers to your two Tree objects are equal.

    if(&birch==&oak)
        std::cout <<"equal\n";
    else
        std::cout <<"not equal\n";

    // 4) Call Seed() from the Tree object oak and Seed() from the Tree object instantiated at #1
    oak.Seed();
    birch.Seed();

    // Does changing the value of number_seeds_ from one tree object affect what you see from the
    // other Tree object by calling get_number_seeds()?
    printf("oak seeds: %d\n",oak.get_number_seeds());
    printf("birch seeds: %d\n",birch.get_number_seeds());
    //yes it does

    // 5) Add a subclass of the Tree object. Your subclass should overwrite the Seed() method so that
    // when your subclass uses Seed(), the number_seeds_ should increase by two. Write adequate code
    // to experiment how the static field changes when calling Seed() with your regular Trees versus with the
    // derived class that you implemented. Don't forget the keyword virtual and remember that you shouldn't
    // add a new field to your Tree subclass to accomplish this!
    class Deciduous: public Tree{
    public:
        void Seed()
        {
            Tree::Seed();
            Tree::Seed();
        }
    };
    Deciduous pine;
    printf("pine seeds: %d\n",pine.get_number_seeds());
    pine.Seed();
    printf("pine seeds after deciduous Seed(): %d\n",pine.get_number_seeds());
    printf("oak seeds after deciduous Seed(): %d\n",oak.get_number_seeds());
    printf("birch seeds after deciduous Seed(): %d\n",birch.get_number_seeds());

    // 6) Add a public static variable to your Tree class that counts how many Trees (and Tree subclasses)
    // have been instantiated. Can you access this via a Tree instance? Can you access it without an instance of Tree?
    // e.g.
    std::cout << Tree::instances << std::endl;
    std::cout << pine.instances << std::endl;
    //yes. yes. but there is a clang warning.


}
