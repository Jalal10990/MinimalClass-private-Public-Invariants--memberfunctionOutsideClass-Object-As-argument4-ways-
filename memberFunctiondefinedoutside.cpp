
#include<iostream>
using namespace std;

class Calculator{
    private:
    int number;

    public:
    void setNumber(int n); //declared only

    int square();      //declared only

};

//defined function outside class

void Calculator::setNumber(int n){
    number = n;
}

int Calculator::square(){
    return number * number;
}

int main(){
    Calculator calc;
    calc.setNumber(5);
    cout << "Square: " << calc.square() << endl;
    return 0;
}