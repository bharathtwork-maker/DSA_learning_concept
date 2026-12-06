#include<bits/stdc++.h>
using namespace std;

int kthele(vector<int>& nums1 , vector<int>& nums2 , int k)
{
    if(nums1.size() > nums2.size()) return kthele(nums2 , nums1 , k);

    int n = nums1.size();
    int m = nums2.size();

    int low = max(0 , k - m) , high = min(k , n);

    while(low <= high)
    {
        int cut1 = (low + high) / 2;
        int cut2 = k - cut1;
        
        int left1 = (cut1 == 0) ? INT_MIN : nums1[cut1 - 1];   //edge case if cut1 or cut2 's left is 0 then we assign with INT-MIN
        int left2 = (cut2 == 0) ? INT_MIN : nums2[cut2 - 1]; 

        int right1 = (cut1 == n) ? INT_MAX : nums1[cut1];  //edge case if cut1 or cut2's right is 0 then we assign to INT_MAX
        int right2 = (cut2 == m) ? INT_MAX : nums2[cut2];

        if (left1 <= right2 && left2 <= right1) {
            return max(left1, left2);
        } else if (left1 > right2)
            high = cut1 - 1;
        else
            low = cut1 + 1;
    }
    return 1;
}

int main()
{
    vector<int> nums1 = {1, 2};
    vector<int> nums2 = {3, 4};
    int k = 3;

    cout << kthele(nums1, nums2 , k) << endl;
    return 0;
}