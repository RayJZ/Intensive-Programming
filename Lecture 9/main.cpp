#include <iostream>

#include "Animal.h"

// Name(s):

int main() {

  Reptile ralph("alligator");
  std::cout << ralph.MakeSound() << std::endl;

  // 1) Instantiate another animal
  Bird tony("pheasant");

  // 2) Call the Fight method of animal

  ralph.Race(tony);
  // 3) Go to the Animal.h file and define some new subclasses of animal
  // Define one class that inherits from Animal and
  // one class that inherits from a child class of Animal
  Bird plonko("canary");
  Eagle flappy("eagle");
  // 4) Instantiate at least one object of each class you defined for #3

  // 5) Have a tournament between the animals that you have instantiated
  plonko.Race(flappy);
  flappy.Race(ralph);
  ralph.Race(tony);
  tony.Race(plonko);

	return 0;
}
