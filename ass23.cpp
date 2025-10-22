#include<iostream>
using namespace std;

int main(){
    int arr[6]={11,12,13,15,16,17};
    for(int i=0; i<6; i++){
        if(arr[i+1]-arr[i]>1){
            cout<<"Number "<< arr[i]+1 << " missing"<<endl;
        }
    }

return 0;
}
