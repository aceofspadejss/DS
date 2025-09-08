#include <iostream>
using namespace std;

int main(){

    int n=4;
        
    //top
    for (int i=0; i<n; i++){
            
        //spaces1
        for(int j=0; j<(n-i-1); j++){
            cout<< " ";

        }
        cout<<"*";

           //spaces2
        if (i!=0){
        for (int j=0; j<2*i-1; j++){
            cout<<" ";
        }
        cout<<"*";
        }
        
        cout<<endl;
    }
    //bottom
    for(int i=0; i<n-1; i++){
        
        //spaces1
        for(int j=0; j<i+1; j++){
            cout<<" ";
        }
        cout<<"*";
        

        //spaces2
        if(i!= n-2){
        for(int j=0; j<2*(n-i)-5; j++){
            cout<<" ";
        
        }
        cout<<"*";
        }
        cout<<endl;
        
    }


    return 0;

}