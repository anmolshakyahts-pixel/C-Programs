#include<iostream>
using namespace std;
void input(int **p,int **q,int row, int col){
    std::cout<<"Matrix: "<<"\n";
    for(int i =0;i<row;i++){
        for(int j =0;j<col;j++){
            cout<<"Enter the value: "<<"\n"; 
            cin>>*(*(p+i)+j);
        }
    }
     std::cout<<"Matrix2: "<<"\n";
    for(int i =0;i<col;i++){
        for(int j =0;j<row;j++){
            cout<<"Enter the value: "<<"\n"; 
            cin>>*(*(q+i)+j);
        }
    }
}
void multi(int **p,int **q,int **m,int row, int col){
    for(int i =0;i< row;i++){
        for(int j=0;j<row;j++){
             *(*(m+i)+j) =0;
            for(int k =0;k<col;k++){
                *(*(m+i)+j) +=*(*(p+i)+k)* *(*(q+k)+j);
            }
        }
    }
}
void display(int **p,int row,int col){
     for(int i =0;i<row;i++){
        std::cout<<"[";
        for(int j =0;j<col;j++){
            cout<<*(*(p+i)+j)<<" ";
        }
        std::cout<<"]"<<"\n";
    }
}
int main(){
    int row,col;
    std::cout<<"Enter the row and column: "<<"\n";
    cin>>row>>col;
    int** matrix= new int*[row];
    int** matrix2= new int*[col];
    int** multMatrix = new int*[row];

    for(int i = 0; i < row; ++i) {
      matrix[i] = new int[col];
       
        multMatrix[i]= new int[row];
    }
    for (int i = 0; i < col; ++i) {
        matrix2[i] = new int[row];
    }
    input(matrix,matrix2,row,col);
    multi(matrix,matrix2,multMatrix,row,col);
    display(multMatrix,row,row);
      for(int i = 0; i < row; ++i) {
        delete[] matrix[i];
       
        delete[] multMatrix[i];
}
for (int i = 0; i < col; ++i) {
        delete[] matrix2[i];
    }
 delete[] matrix;
    delete[] matrix2;
    delete[] multMatrix;
}