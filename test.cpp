#include <iostream>
#include <cassert>
#include <vector>
#include "prime.hpp"
using namespace std;
int main() {
    pPrint(25); // should be 5, 5
    cout<<endl;
    pPrint(961); // should be 31, 31
    cout<<endl;
    pPrint(1024); // should be 2, 2, 2, 2, 2, 2, 2, 2, 2, 2
    cout<<endl;
    vector<int> i = primeFactors(1);
    assert(i.empty());
    assert(i == primeFactors(0));
    assert(i == primeFactors(-1));
    vector<int> test1 = {5,5};
    vector<int> test2 = {31,31};
    vector<int> test3 = {2,2,2,2,2,2,2,2,2,2};
    vector<int> test4 = {2,11,11};
    vector<int> test5 = {3,3,3};
    vector<int> test6 = {181};
    assert(primeFactors(25) == test1);
    assert(primeFactors(961) == test2);
    assert(primeFactors(1024) == test3); 
    assert(primeFactors(242) == test4); 
    assert(primeFactors(27) == test5); 
    assert(primeFactors(181) == test6); 

    cout<<"all tests completed successfully";

}