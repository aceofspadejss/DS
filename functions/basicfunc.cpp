#include <iostream>
using namespace std;

//sum of two numbers

int sum(int a,int b){
    int s=a+b;
    cout<<s;
    return 0;
}

//minimum of two numbers

int min(int a, int b){
    if(a>b){
        cout<<b;
    }
    else{
        cout<<a;
    }
return 0;
    }


//sum of two numbers from 1 to n
int sumN(int n){
    int sum=0;
    for (int i=1;i<=n;i++)
    
    sum+= i;
    cout<<sum<<endl;
    
}

//factorial of numbers
int factorial(int n){
    int fact =1;
    for(int i=1;i<=n;i++){
        fact=fact*i;
        
        }
        cout<<fact<<endl;
}
int main(){
    
    factorial(5);
    factorial(3);
    return 0;
}