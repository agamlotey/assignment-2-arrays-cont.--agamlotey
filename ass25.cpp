#include<iostream>
using namespace std;

int main(){
    int n;
    
    cout<<"Enter the size of square matrix:"<<endl;
    cin>>n;
    int arr[n];
    cout<<"Enter "<<n<<" diagonal elemnts:"<<endl;
    for(int i=0; i<n; i++){
        cin>>arr[i];
    }

    cout<<"The diagonal matrix is: "<<endl;
    for(int i=0; i<n; i++){
        for(int j=0;j<n;j++){
            if(i==j){
                cout<<arr[i]<<" ";
            }
            else{
                cout<<0<<" ";
            }
        }cout<<endl;
    }

    cout<<"Enter the size of square matrix:"<<endl;
    cin>>n;
    int arr1[n];
    cout<<"Enter "<<3*n-2<<" diagonal elemnts:"<<endl;
    for(int i=0; i<3*n-2; i++){
        cin>>arr1[i];
    }

    cout<<"The tri-diagonal matrix is: "<<endl;
    for(int i=0;i<n;i++){
        for(int j=0;j<n;j++){
            if(i==j){
                cout<<arr1[i]<<" ";
            }
            else if(i==j+1){
                cout<<arr1[n+j]<<" ";
            }
            else if(i==j-1){
                cout<<arr1[2*n-1+i]<<" ";
            }
            else{
                cout<<(0)<<" ";
            }
        }cout<<endl;
    }

    cout<<"Enter the size of square matrix:"<<endl;
    cin>>n;
    int arr2[n];
    cout<<"Enter "<<(n*(n+1))/2<<" elemnts for lower triangular matrix:"<<endl;
    for(int i=0; i<(n*(n+1))/2;i++){
        cin>>arr2[i];
    }

    cout<<"The lower traingular matrix is: "<<endl;
    for(int i=0;i<n;i++){
        for(int j=0;j<n;j++){
            if(i>=j){
                cout<<arr2[(i*(i+1))/2+j]<<" ";
            }
            else{
                cout<<0<<" ";
            }
        }cout<<endl;
    }

    cout<<"Enter the size of square matrix:"<<endl;
    cin>>n;
    int arr3[n];
    cout<<"Enter "<<(n*(n+1))/2<<" elemnts for upper triangular matrix:"<<endl;
    for(int i=0; i<(n*(n+1))/2;i++){
        cin>>arr3[i];
    }

    cout<<"The upper traingular matrix is: "<<endl;
    for(int i=0;i<n;i++){
        for(int j=0;j<n;j++){
            if(i<=j){
                cout<<arr3[(i*(2*n-i+1))/2]+j-i<<" ";
            }
            else{
                cout<<0<<" ";
            }
        }cout<<endl;
    }

    cout<<"Enter the size of square matrix:"<<endl;
    cin>>n;
    int arr4[n];
    cout<<"Enter "<<(n*(n+1))/2<<" elemnts for symmetric matrix:"<<endl;
    for(int i=0; i<(n*(n+1))/2;i++){
        cin>>arr4[i];
    }
    cout<<"The symmetric matrix is: "<<endl;
    for(int i=0;i<n;i++){
        for(int j=0;j<n;j++){
            if(i>=j){
                cout<<arr4[(i*(i+1))/2+j]<<" ";
            }
            else{
                cout<<arr4[(j*(j+1))/2+i]<<" ";
            }
        }cout<<endl;
    }


    
    return 0;
}