#include<iostream>
#include<vector>
#include <stdexcept>
#include <initializer_list>
class Matrix{
    private:
    int rows;
    int col;
    std::vector<std::vector<double>>d;
    public:
Matrix(int r, int c) : rows(r), col(c), d(r, std::vector<double>(c, 0.0)) {}
Matrix(std::initializer_list<std::vector<double>> values) {
        d = values;
        rows = d.size();
        col = d[0].size();
    }
    Matrix operator*(const Matrix &p)const{
        if (this->col != p.rows) {
            throw std::invalid_argument("Error: Columns of first matrix must match rows of second.");
        }
        Matrix result(rows,p.col);
        for(int i =0;i<rows;i++){
            for(int j =0;j<p.col;j++){
                for(int k =0 ;k<col;k++){
                    result.d[i][j]+=d[i][k]*p.d[k][j];
                }
            }
        }
        return result;
    }
    void display() const{
        for(const auto& row:d){
            for(double val:row){
                std::cout<<val<<" ";

            }
            std::cout<<"\n";
        }
    }

};
int main(){
   Matrix A = {{1, 2, 3}, {4, 5, 6}};
    Matrix B = {{7, 8}, {9, 1}, {2, 3}};
    std::cout << "Matrix A:\n";
    A.display();

    std::cout << "\nMatrix B:\n";
    B.display();

    Matrix C = A * B;

    std::cout << "\nResult (A * B):\n";
    C.display();
}