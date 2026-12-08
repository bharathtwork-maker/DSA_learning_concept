#include<bits/stdc++.h>
using namespace std;

//here we use the same logic as we use in the peak element part l

//if the left value is greater then it is decreasing slope so we go high = mid - 1 and vice versa

int max_ele(const vector<vector<int>>& mat, int n, int mid) {
    int maxvalue = -1 ;
    int ind = -1;

    for(int i=0 ;i<n ; i++)
    {
        if(mat[i][mid] > maxvalue)
        {
            maxvalue = mat[i][mid];
            ind = i;
        }
    }
    return ind;
}

vector<int> findPeakGrid(const vector<vector<int>>& mat) {
    int n = mat.size();
    int m = mat[0].size();

    int low = 0 , high = m-1;
    while(low <= high)
    {
        long long mid = low + (high - low) / 2;

        int row = max_ele(mat , n , mid);
        int left = mid - 1 >= 0 ? mat[row][mid-1] : -1;
        int right = mid + 1 < m ? mat[row][mid + 1] : -1;
            
        if(mat[row][mid] > left && mat[row][mid] > right)
        return {row , (int)mid};

        if(mat[row][mid] < left)
        high = mid - 1;
        else 
        low = mid + 1;
    } 
    return {-1,-1};
}

int main() {
    vector<vector<int>> mat1 = {
        {1, 4},
        {3, 2}
    };
    vector<int> peak1 = findPeakGrid(mat1);
    cout << "Peak 1: [" << peak1[0] << ", " << peak1[1] << "]\n";

    vector<vector<int>> mat2 = {
        {10, 20, 15},
        {21, 30, 14},
        {7, 16, 32}
    };
    vector<int> peak2 = findPeakGrid(mat2);
    cout << "Peak 2: [" << peak2[0] << ", " << peak2[1] << "]\n";

    return 0;
}