
// 1. Pass by Value
// Concept:

// A copy of the object is made.

// Changes inside the function do not affect the original object.

// Good for small objects (like a number, or a small struct).

#include<iostream>
using namespace std;

class Box{
    public:
    int size;

    Box(int s) : size(s) {}
};

void increaseSize(Box b){  //passed by value (copy)
    b.size += 10;  //only changes the copy
    cout<<"Inside functiion: "<< b.size << endl;

}
int main(){
    Box myBox(20);
    increaseSize(myBox);
    cout<< "outside function: "<< myBox.size<<endl;
}