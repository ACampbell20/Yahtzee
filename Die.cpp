#include "Die.h"
#include <cstdlib>
#include <string>

Die::Die(int sides){

    if(sides<2) {
        numberOfSides = 6;
    } else {
        numberOfSides = sides;
    }

    faceValue =1;
}

void Die::roll(){
    faceValue = (rand() % numberOfSides) + 1;
}

int Die::getNumberOfSides() const{
    return numberOfSides;
}

int Die::getFaceValue() const{
    return faceValue;
}

string Die::toString() const{
    return "Die Value: " + to_string(faceValue);
}