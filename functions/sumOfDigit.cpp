#include <iostream>
using namespace std;

int SumOfDigit(int n){

    int digitSum=0;
    while(n>0){
        int lastDigit= n%10;
        n=n/10;
        
        digitSum+=lastDigit;

    }
    cout<<digitSum<<endl;
    return 0;
    
}

int main(){

    SumOfDigit(101);
    SumOfDigit(145);

    return 0;
}