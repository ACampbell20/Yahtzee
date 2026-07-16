#ifndef DIE_H
#define DIE_H

using namespace std;

#include <string>

class Die{
    
    private:
    int numberOfSides;
    int faceValue;

    public:
    
    Die(int sides = 6);

    void roll();

    int getNumberOfSides() const;
    int getFaceValue() const;

    string toString() const;

};

#endif