#include <iostream>
#include <cmath>

int main() {
    int n = 2;
    int m = 5;
    double med = std::ceil(m / 2.0);
    int matrix[2][5] = {
        {2, 3, 4, 5, 6},
        {7, 8, 9, 10, 11}
    };
    
    std::cout << "matrix" << std::endl;
    
    for (int i = 0; i < n; i++) {
        int k = 0;
        for (int j = 0; j < med; j++) {
            int result = matrix[i][j];
            matrix[i][j] = matrix[i][m - 1 - j];
            matrix[i][m - 1 - j] = result;
            k++;
        }
        for (int j = 0; j < m; j++) {
            std::cout << matrix[i][j] << " ";
        }
        std::cout << std::endl;
    }
    
    return 0;
}