#include<iostream>
using namespace std;
void input(int **p ,int **q,int row, int col ){
     std::cout<<"Matrix: "<<"\n";
   
    for(int i =0; i<row;i++){
        for(int j =0;j<col;j++){
            std::cout<<"Enter the value: ";
            cin>>*(*(p+i)+j);
        }
    }
    std::cout<<"Matrix2: "<<"\n";
    for(int i =0; i<row;i++){
        for(int j =0;j<col;j++){
            std::cout<<"Enter the value: ";
            cin>>*(*(q+i)+j);
        }
    }
}

void add(int **p , int **q,int **t,int row, int col){
    for(int i =0; i<row;i++){ 
        for(int j =0;j<col;j++){
            *(*(t+i)+j) = *(*(p+i)+j)+*(*(q+i)+j);
        }
    }
}
void output(int **p , int **q,int **t,int row, int col ){
    std::cout<<"Matrix: "<<"\n";
    for(int i =0; i<row;i++){
        cout<<"[ ";
        for(int j =0;j<col;j++){
            cout<<*(*(p+i)+j)<<" ";
        }
        cout<<"]"<<"\n";
    }
    std::cout<<"Matrix2: "<<"\n";
    for(int i =0; i<row;i++){
        cout<<"[ ";
        for(int j =0;j<col;j++){
            cout<<*(*(q+i)+j)<<" ";
        }
        cout<<"]"<<"\n";
    }
     std::cout<<"ADD Matrix: "<<"\n";
    for(int i =0; i<row;i++){
       std:: cout<<"[";
        for(int j =0;j<col;j++){
           cout<< *(*(t+i)+j)<<" " ;
        }
      std::cout<<"]\n";
    }
}
int main(){
    int row, col;
    std::cout<<"Enter the Row and Column: "<<"\n";
    cin>>row>>col;
    int** matrix= new int*[row];
    int** matrix2= new int*[row];
    int** AddMatrix = new int*[row];

    for(int i = 0; i < row; ++i) {
        matrix[i] = new int[col];
        matrix2[i] = new int[col];
        AddMatrix[i]= new int[col];
    }
    input(matrix,matrix2,row,col);
    add(matrix,matrix2,AddMatrix,row,col);
    output(matrix,matrix2,AddMatrix,row,col);
      for(int i = 0; i < row; ++i) {
        delete[] matrix[i];
        delete[] matrix2[i];
        delete[] AddMatrix[i];
    }
    delete[] matrix;
    delete[] matrix2;
    delete[] AddMatrix;
}