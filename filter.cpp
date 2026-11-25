
#include <iostream>
#include <cmath>
#include <locale>
#include <iomanip>
#include "header.h"
using namespace std;




    

int main(){
    setlocale(LC_ALL, "RU");

    

    int matrix[5][5]{ {1,2,3,4,5},{6,7,8,9,1},{2,3,4,5,6},{7,8,9,1,2},{3,4,5,6,7 } };
    int filter[2][2]{ {-1,1},{ -1,1 } };
    int res[4][4];
    for (int i = 0;i < 4;i++) {
        for (int j = 0;j < 4;j++) {
            res[i][j] = matrix[i][j] * filter[0][0] + matrix[i][j + 1] * filter[0][1] + matrix[i + 1][j] * filter[1][0] + matrix[i+1][j+1] * filter[1][1];
            cout << res[i][j] << "  ";

        }
        cout << endl;
    }












    

    
    
    return 0;
}