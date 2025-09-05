
#include<iostream>
using namespace std;

class Box{
    public:
    int size;
    Box(int s): size(s) {}
};

void increaseSize(Box &b){
    b.size += 10;
}

int main(){
    Box myBox(20);
    increaseSize(myBox);
    cout << "After function: " << myBox.size << endl; 
}