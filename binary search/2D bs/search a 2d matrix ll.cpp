#include <bits/stdc++.h>
using namespace std;

//we use the matrix[0][m-1] as the standing element and then we reduce the col if the value is greater than the target and vice versa

bool searchMatrix(vector<vector<int>>& matrix, int target) {
   int row = 0 , col = matrix[0].size()-1;

        while(row < matrix.size() && col >= 0)
        {
            if(matrix[row][col] == target)
            return true;
            else if(matrix[row][col] < target)
            {
                row++;
            }
            else
            col--;
        }
        return false;
}

int main() {
    vector<vector<int>> matrix = {
        {1, 4, 7, 11, 15},
        {2, 5, 8, 12, 19},
        {3, 6, 9, 16, 22},
        {10, 13, 14, 17, 24},
        {18, 21, 23, 26, 30}
    };

    int target1 = 5;
    int target2 = 20;

    cout << "Target " << target1 << ": " << (searchMatrix(matrix, target1) ? "true" : "false") << endl;
    cout << "Target " << target2 << ": " << (searchMatrix(matrix, target2) ? "true" : "false") << endl;

    return 0;
}