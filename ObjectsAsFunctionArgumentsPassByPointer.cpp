
// 4. Pass by Pointer
// Concept:

// Passes the memory address of the object.

// Can be nullptr (means “no object”).

// Can modify the original if pointer is valid.

#include<iostream>
using namespace std;

class Box{
    public:
    int size;
    Box(int s) : size(s) {}
};

void increaseSize(Box *b){
    if(b){
        b->size += 10;
    }
}
int main(){
    Box myBox(20);
    increaseSize(&myBox); //pass address using &
    cout<< "After function: "<<myBox.size << endl;
}