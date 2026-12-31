#include <iostream>
using namespace std;
int main(){
    int n;
    cin>>n;
    for (int i=0;i<n;i++){   
       for (int j=0; j<=i;j++) {
        cout<<"*";
       }  
       int s=(n-1)*2-2*i;
       for (int k=0;k<s;k++){
        cout<<" ";
       }
       for (int l=0; l<=i;l++) {
        cout<<"*";
       }  
       cout<<endl;     
    }
    for(int i=0; i<n;i++){
        for (int j=n; j>i;j--){
            cout<<"*";
        }
        for (int j=0; j<2*i;j++){
            cout<<" ";
        }
        for(int j=n; j>i;j--){
            cout<<"*";
        } 
        cout<<endl;   
    }
}