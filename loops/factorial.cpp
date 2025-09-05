#include <iostream>
using namespace std;

int main(){


int n=5,factorial=1;

    for (int i=1;i<=n;i++){
        
        factorial=factorial*i;
        
    }
    cout<<"factorial of number is: "<< factorial <<endl;
    return 0;
}