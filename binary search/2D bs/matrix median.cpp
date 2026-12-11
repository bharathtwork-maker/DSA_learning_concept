#include<bits/stdc++.h>
using namespace std;

int upperbound(vector<int>& ma , int target , int m)
{
    int left = 0 , right = ma.size()-1;
    int ans = ma.size();    //simply we set an random number

    while(left <= right)
    {
        int mid = (left + right) /2;
        if(ma[mid] > target)
        {
            ans = mid;
            right = mid-1;
        }
        else
        {
            left = mid + 1;
        }
    }
    return ans;
}

int countsmallequal(vector<vector<int>>& ma , int n , int m , int mid)
{
    int cnt = 0;
    for(int i=0 ; i<n ; i++)
    {
        cnt += upperbound(ma[i] , mid , m);
    }
    return cnt;
}

int median(vector<vector<int>>& ma , int n , int m)
{
    int low = INT_MAX , high = INT_MIN;
    for(int i = 0 ; i<n ; i++)
    {
        low = min(low , ma[i][0]);
        high = max(high , ma[i][m-1]);
    }

    int req = (n*m) / 2;    //req uses * because the matrix has n rows and m columns, so the total number of elements in the 2D matrix is n * m, not n + m.
    while(low <= high)
    {
        int mid = low + (high - low) / 2;       
        int smallequal = countsmallequal(ma , n , m , mid);

        if(smallequal <= req)
        {
            low = mid + 1;
        }
        else 
        high = mid -1 ;
    }
    return low;
}

int main() {
    vector<vector<int>> matrix = {
        {1, 5, 7, 9, 11},
        {2, 3, 4, 8, 9},
        {4, 11, 14, 19, 20},
        {6, 10, 22, 99, 100},
        {7, 15, 17, 24, 28}
    };

    int n = matrix.size();
    int m = matrix[0].size();

    int ans = median(matrix, m, n);
    cout << "The median is: " << ans << "\n";

    return 0;
}