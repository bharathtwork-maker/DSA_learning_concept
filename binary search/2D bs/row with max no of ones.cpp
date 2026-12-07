#include<bits/stdc++.h>
using namespace std;

//find the maximum no of ones in the rows 

int lowerbound(vector<int>& a , int n , int x)    //we find the lower bound in every row for 1 and we get the first position of the one and calculate the size in the max_ones
{
    int low = 0 , high = n-1 ;
    int ans = n;

    while (low <= high)
    {
        int mid = (low + high) / 2;

        if(a[mid] >= x)
        {
            ans = mid;
            high = mid - 1;
        }
        else 
        low = mid + 1;
    }
    return ans;
}

int max_ones(vector<vector<int>>& a)
{
    int n = a.size() , m = a[0].size();

    int cnt_max = 0 ;
    int ind = -1;

    for(int i=0 ; i<n ; i++)
    {
        int cnt = m - lowerbound(a[i] , m , 1);       //this is the formula for all the no of ones 
        if(cnt > cnt_max)
        {
            cnt_max = cnt;     //if the no of cnt is greater then we update
            ind = i;
        }
    }
    return ind;   //we need to pass the ind of the row where we have the maximum no of ones
}

int main()
{
    vector<vector<int>> a = {{0,0,1,1,1} , {0,0,0,0,0} , {0,1,1,1,1} , {0,0,0,0,0} , {0,1,1,1,1}};
    cout<< max_ones(a);
    return 0;
}