#include <iostream>
#include <vector>
#include <cmath>
#include <iomanip>

using namespace std;

int main(){
    int n;
    double det =1.0;
    int swaps=0;
    cin>>n;

    if(n<=0){
        cout<< "0"<<endl;
        return 0;
    }

    vector<vector<double>> mat(n, vector<double>(n));
    for(int i = 0; i<n; ++i){
        for(int j = 0; j<n; ++j){
            cin>>mat[i][j];
        }
    }

    for(int col=0; col<n; ++col){
        int max_row = col;
        for(int row = col+1; row<n; ++row){
            if (fabs(mat[row]{col}) > fabs(mat[max_row][col])){
                max_row = row
            }
        }
        if(fabs(mat[max_row][col]) <1e-12){
        cout<< "0"<<endl;
        return 0;
        }

        if(max_row != col){
            swap(mat[col], mat[max_row]);
            swaps++;
        }

        for(int row =col+1; row < n; ++row){
            double c = mat[row][col]/ mat[col][col];
            for(int k = col; k<n; ++k){
                mat[row][k] -= c* mat[col][k];
            }
        }
    }

    for(int i = 0; i<n; ++i){
        det *= mat[i][i];
    }

    if (swaps % 2 == 1){
        det = -det;
    }

    printf("%.10f\n", det);
    return 0;

}
