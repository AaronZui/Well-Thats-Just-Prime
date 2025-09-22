#include "prime.hpp"
#include <iostream>
#include <vector>
using namespace std;
vector<int> primeFactors(int n) {
    vector<int> ArrayList;
    if (n <= 1) return ArrayList;

    if (n % 2 == 0) {
        ArrayList.push_back(2);
        vector<int> sub = primeFactors(n / 2);
        ArrayList.insert(ArrayList.end(), sub.begin(), sub.end());
        return ArrayList;
    }

    for (int i = 3; i * i <= n; i += 2) {
        if (n % i == 0) {
            ArrayList.push_back(i);
            vector<int> sub = primeFactors(n / i);
            ArrayList.insert(ArrayList.end(), sub.begin(), sub.end());
            return ArrayList;
        }
    }

    ArrayList.push_back(n);
    return ArrayList;
}

void pPrint(int num) {
    vector<int> temp = primeFactors(num);
    for (int i = 0; i < temp.size(); i++)
    {
        if(i == temp.size()-1){
            cout<< temp [i];}
            else{cout<< temp[i] <<", ";}
    }
    
}