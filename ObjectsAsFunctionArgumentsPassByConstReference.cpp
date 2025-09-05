// Object as function argument
// 2. Pass by Const Reference
// Concept:

// No copy is made → faster for large objects.

// Cannot modify the original (because of const).

// Good for read-only access.

#include<iostream>
using namespace std;

class Box{
    public:
    int size;
    Box(int s): size(s) {}
};

void showSize(const Box &b){
    // b.size += 10; // ❌ Not allowed, because it's const
    cout<< "Box size: "<< b.size <<endl;
}

int main(){
     Box myBox(20);
    showSize(myBox); // No copy, safe
}