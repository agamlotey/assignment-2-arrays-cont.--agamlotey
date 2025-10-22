#include <iostream>
using namespace std;

int main(){
    int rows, cols,nz;
    int rows1,cols1,nz1;
    cout << "Enter rows and cols of first matrix: ";
    cin >> rows >> cols;
    int mat[20][20];
    cout<<"Enter matrix 1:\n";
    for(int i=0;i<rows;i++){
        for(int j=0;j<cols;j++){
            cin>>mat[i][j];
        }
    }
    int triplet[100][3];
    int k=0;   // non zero elems ko count krta hai        
    for (int i=0;i<rows;i++) {
        for(int j=0;j<cols;j++) {
            if(mat[i][j]!=0){        // nonzero elem ki positioning
                triplet[k][0]=i;    //0,0 pe row ki value   
                triplet[k][1]=j;     //0,1 pe col ki value  
                triplet[k][2]=mat[i][j]; // 0,2 pe value of non zero elem and so on
                k++;          // ab 1,0 se start hoga loop
            }
        }
    }
    cout<<"\nTriplet of matrix 1:\n";
    cout<<rows<<" "<<cols<<" "<<k<<endl;
    for(int i=0;i<k;i++){
        cout<<triplet[i][0]<<" "<<triplet[i][1]<<" "<<triplet[i][2]<<endl;
    }

    cout<<"Transpose of triplet 1:"<<endl;
    int trans[100][3];
    for(int i=0;i<nz;i++) {
        trans[i][0]=triplet[i][1];
        trans[i][1]=triplet[i][0]; 
        trans[i][2]=triplet[i][2]; 
    }
    cout << "\nTranspose in triplet form of matrix 1:\n";
    cout << cols << " " << rows << " " << nz << endl;
    for (int i = 0; i < nz; i++) {
        cout << trans[i][0] << " " << trans[i][1] << " " << trans[i][2] << endl;
    }

    cout << "Enter rows and cols of second matrix: ";
    cin >> rows1 >> cols1;
    int mat1[20][20];
    cout<<"Enter matrix 2:\n";
    for(int i=0;i<rows1;i++){
        for(int j=0;j<cols1;j++){
            cin>>mat1[i][j];
        }
    }
    int triplet1[100][3];
    int k1=0;      
    for (int i=0;i<rows1;i++) {
        for(int j=0;j<cols1;j++) {
            if(mat1[i][j]!=0){        
                triplet1[k][0]=i;   
                triplet1[k][1]=j;      
                triplet1[k][2]=mat1[i][j]; 
                k1++;          
            }
        }
    }
    cout<<"\nTriplet of matrix 2:\n";
    cout<<rows1<<" "<<cols1<<" "<<k1<<endl;
    for(int i=0;i<k1;i++){
        cout<<triplet1[i][0]<<" "<<triplet1[i][1]<<" "<<triplet1[i][2]<<endl;
    }
    cout<<"\nAddition of matrices: ";
    int res[200][3];
    int i=0,j=0,k=0;
    while(i<k && j<k1){
        if(mat[i][0]==mat1[j][0] && mat[i][1]==mat1[j][1]){
            int val = mat[i][2] + mat1[j][2];
            if(val!=0){
                res[k][0]=mat[i][0]; 
                res[k][1]=mat[i][1]; 
                res[k][2]=val; k++; }
                i++; j++;
            }
        else if(mat[i][0] < mat1[j][0] || (mat[i][0]==mat1[j][0] && mat[i][1] < mat1[j][1])){
            res[k][0]=mat[i][0]; 
            res[k][1]=mat[i][1]; 
            res[k][2]=mat[i][2]; 
            i++; 
            k++;
        }
        else {
            res[k][0]=mat1[j][0]; 
            res[k][1]=mat1[j][1]; 
            res[k][2]=mat1[j][2]; 
            j++; 
            k++;
        }
    }
    while(i<k){ 
        res[k][0]=mat[i][0]; 
        res[k][1]=mat[i][1]; 
        res[k][2]=mat[i][2]; 
        i++; 
        k++; 
    }
    while(j<k1){ 
        res[k][0]=mat1[j][0]; 
        res[k][1]=mat1[j][1]; 
        res[k][2]=mat1[j][2]; 
        j++; 
        k++; 
    }

    cout<<rows<<" "<<cols<<" "<<k<<"\n";
    for(int p=0;p<k;p++){
        cout<<res[p][0]<<" "<<res[p][1]<<" "<<res[p][2]<<"\n";
    }

    if(cols != rows1){
        cout << "\nMultiplication not possible (cols of A != rows of B)\n";
    } else {
        int mult[200][3];
        int km = 0;

        // For each nonzero in triplet (A)
        for(int i=0;i<k;i++){
            for(int j=0;j<k1;j++){
                // column of A == row of B
                if(triplet[i][1] == triplet1[j][0]){
                    int r = triplet[i][0];   // row in result
                    int c = triplet1[j][1];  // col in result
                    int v = triplet[i][2] * triplet1[j][2]; // multiplied value

                    // check if (r,c) already exists in result
                    int found = 0;
                    for(int x=0;x<km;x++){
                        if(mult[x][0]==r && mult[x][1]==c){
                            mult[x][2] += v; // add to existing value
                            found = 1;
                            break;
                        }
                    }
                    if(!found){ // new entry
                        mult[km][0] = r;
                        mult[km][1] = c;
                        mult[km][2] = v;
                        km++;
                    }
                }
            }
        }

        cout<<"\nMultiplication Result in Triplet form:\n";
        cout<<rows<<" "<<cols1<<" "<<km<<"\n";
        for(int i=0;i<km;i++){
            cout<<mult[i][0]<<" "<<mult[i][1]<<" "<<mult[i][2]<<"\n";
        }
    }


    return 0;
}
