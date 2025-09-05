
#include<iostream>
using namespace std;

class counter{
    private:
    int value{0};
    //private:hidden from outside,invariants value is >=0

    public:
    //set the counter value safly

    void set(int v){
        if(v < 0) 
        value = 0;
        else value = v;
    }
    //increase the counter by one
    void increment(){
        value++;
    }
    //get the current value safly
    int get() const{
        return value;
    }
};
int main(){
    counter c;
    c.set(5);
    c.increment();

    cout << "Counter value: " << c.get() << "\n";
    return 0;


}