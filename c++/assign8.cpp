#include<iostream>
using namespace std;

template <typename T>
T findMax(T a, T b) {
    if (a > b) {
        return a;
    } else {
        return b;
    }
}

int main(){
   cout<< findMax(10,20)<<endl;
   cout<< findMax(50.66,70.34)<<endl;
   cout<< findMax('c','d')<<endl;
   
    
}