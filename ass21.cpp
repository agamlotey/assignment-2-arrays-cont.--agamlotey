#include<iostream>
using namespace std;
int arr[100];
int s, elem;
void createarray(){
    cout<<"Enter the size of array: "<<endl;
    cin>>s;

    cout<<"Enter array elements: "<<endl;
    for(int i=0; i<s; i++){
        cin>>arr[i];
    }
}
void displayarray(){
    cout<<"Array entered by you is: "<<endl;
    for(int i=0; i<s; i++){
        cout<<arr[i]<<" ";
    }cout<<endl;
}
void linearsearch(){
    bool found=false;
    cout<<"Enter the element you wanna search"<<endl;
    cin>>elem;
    for(int i=0; i<s; i++){
        if(arr[i]==elem){
            cout<<"Element found at index "<<i<<endl;
            found=true;
            break;
        }
    }
    if(!found){
        cout<<"Element not found at any index"<<endl;
    }
}
void binarysearch(){
    cout<<"Enter the element you wanna search"<<endl;
    cin>>elem;
    int left=0, right=s-1, temp=0;
    for(int i=0; i<s-1; i++){
        for(int j=0; j<s-i-1; j++){
            if(arr[j]>arr[j+1]){
                temp=arr[j];
                arr[j]=arr[j+1];
                arr[j+1]=temp;
            }
        }
    }
    bool found=false;
    while(left<=right){
        int mid= left + (right - left)/2;   
        if(arr[mid]==elem){
            cout<<"Element found at index "<<mid<<endl;
            found=true;
            return;
        }
        else if(arr[mid]<elem){
            left = mid+1;
        }
        else if(arr[mid]>elem){
            right=mid-1;
        }
    }
    if(!found){
        cout<<"Element not found at any index"<<endl;
    }
}
int main(){
    cout<<"Linear Search: "<<endl;
    createarray();
    displayarray();
    linearsearch();
    cout<<" Binary Search: "<<endl;
    createarray();
    displayarray();
    binarysearch();
    return 0;
}

