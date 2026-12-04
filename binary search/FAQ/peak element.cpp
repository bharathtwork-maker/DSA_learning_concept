#include<bits/stdc++.h>
using namespace std;
//-------IMPORTANT--------- SEE BOOK IF YOU DONT UNDERSTAND 

//the simple logic is if we have decreasing slope i.e a[mid] > a[mid+1] then we have to go up like high = mid - 1 else vice versa

// ---------IMPORTANT--------- for the first and last element the left and right element will be -infinity respectively so every number will be greater than -infinity

int findPeakElement(vector<int>& nums) {
        int n = nums.size();
        if(n==1 || nums[0] > nums[1]) return 0;      //here we check with first and last number to avoid some complication
        if(nums[n-1]>nums[n-2]) return n-1;         //here we check with only the prev or next number because the last and first will be having -infinity   

        int low = 1 , high = n-2;

        while(low <= high)
        {
            int mid = (low + high) / 2;
            if(nums[mid] > nums[mid+1] && nums[mid] > nums[mid-1])
            return mid;
            else if(nums[mid] > nums[mid+1])
            high = mid - 1;
            else 
            low = mid + 1;
        }
        return low;
    }

int main()
{
    vector<int> a = {1,2,1,3,5,6,4};
    cout<<findPeakElement(a);
    return 0;
}