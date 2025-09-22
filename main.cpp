#include <iostream>
#include "prime.hpp"
using namespace std;
int main () {
    int num = 0;
    cout<< "Please input a number you would like the factors of:";
    cin>> num;
    cout<<endl<<"The Prime factors are"<<endl;
    pPrint(num);
}