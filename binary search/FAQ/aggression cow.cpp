#include<bits/stdc++.h>
using namespace std;

bool cow_can_be_placed(vector<int>& a , int mid , int cow)
{
    int cowcnt = 1 , last = a[0];
    for(int i=1 ; i<a.size() ;i++)
    {
        if(a[i] - last >= mid)
        {
            cowcnt++;
            last = a[i];
        }
        if(cowcnt >= cow)
        return true;
    }
    return false;
}

int aggressivecow(vector<int>& a, int cows)
{
    sort(a.begin() , a.end());
    int n = a.size();
    int low = 1 , high = a[n-1] - a[0];  //here high = max - min i.e is last element - first element

    while(low <= high)
    {
        long long mid = low + (high - low) / 2;

        if(cow_can_be_placed(a , mid , cows))
        {
            low = mid + 1;
        }
        else
        {
            high = mid - 1;
        }
    }
    return high;
}

int main() {
    vector<int> nums = {0,3,4,7,9,10};
    int cows = 4;

    int result = aggressivecow(nums, cows);
    cout << result << endl;

    return 0;
}