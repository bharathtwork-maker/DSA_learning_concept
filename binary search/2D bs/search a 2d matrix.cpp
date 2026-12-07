#include<bits/stdc++.h>

using namespace std;
//see the note for the explanation if not able to understand

 bool searchMatrix(vector<vector<int>>& matrix, int target) {
        int m = matrix.size() , n = matrix[0].size();
        int low = 0 , high = (m * n) - 1;               //we hypothatically give the number from 0 to the total no of elements so the high should be the maximum number so the last value will be given

        while(low <= high)
        {
            long long mid = low + (high - low) / 2;
            if(matrix[mid / n][mid % n] == target)    //to calculate the index we use mid / n and mid % n for matrix[x][y] respectively
            return true;
            else if(matrix[mid / n][mid % n] < target)
            low = mid + 1;
            else 
            high = mid -1;
        }
        return false;
    }
    
int main() {
    vector<vector<int>> matrix = {
        {1, 3, 5, 7},
        {10, 11, 16, 20},
        {23, 30, 34, 60}
    };

    int target1 = 3;
    int target2 = 13;

    cout << boolalpha;
    cout << "Target " << target1 << ": " << searchMatrix(matrix, target1) << "\n";
    cout << "Target " << target2 << ": " << searchMatrix(matrix, target2) << "\n";

    return 0;
}