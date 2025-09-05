#include <iostream>
using namespace std;
 
int main(){
    // int age;
    // cout<<"Enter your age: ";
    // cin>>age;
    // if (age>=18){
    //     cout<<"You can vote.";
    // }
    // else{
    //     cout<< "You cannot vote.";
    // }
    
    char c;
    cout <<"Enter any character: ";
    cin>>c;
    if (c>='a' && c<='z'){
        cout<< "Lowercase";
    }
    else {
        cout<< "Uppercase";
    }
    return 0;

}