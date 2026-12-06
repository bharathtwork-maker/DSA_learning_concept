#include<bits/stdc++.h>
using namespace std;

/*  this uses priority queue
long double GasStation(vector<int>& a , int k)
{
    int n = a.size();
    vector<int> howmany(n-1 , 0);   //this is the record that how many partion we have done between the array elements

    priority_queue<pair<long double , int>> pq;

    for(int i=0 ; i<n-1 ; i++)
    {
        pq.push({a[i+1] - a[i] , i});        //push all the pairs of distance and ind so that the top most element has the maximum dist and we minimize it directly without even searching for the maximum distance
    }
    
    for(int gasstation = 1 ; gasstation <= k; gasstation++)
    {
        auto tp = pq.top() ;
        pq.pop();

        int ind = tp.second;        //we get the index of the maximum distance
        howmany[ind]++;        //we increment the value has we add an gas station there

        long double diff = a[ind+1] - a[ind];                                   //we calculate the difference between the elements
        long double section = diff / (long double) (howmany[ind] + 1);          //we calculate how many arrays are added my this formula 
        pq.push({section , ind});           // we push the new section and the ind to the queue
    }
    return pq.top().first;       //we need to return the max so we return the top most element
}

int main()
{
    vector<int> a = {1,13,17,23};
    int k = 5;
    cout<<GasStation(a , k);
    return 0;
}
    */

//this uses binary search and also doesnt use extra space which is used in the above code that is the priority queue

int numberOfGasStationsRequired(long double dist, vector<int> &arr) {
    int cnt = 0;
    for (int i = 1; i < arr.size(); i++) {
        int numberInBetween = ((arr[i] - arr[i - 1]) / dist);
        if ((arr[i] - arr[i - 1]) / dist == numberInBetween * dist) {        // this is where in some case like if we divide 1/.4 = 2.5 so we have to reduce one in these cases that is why we have this line of code here  
            numberInBetween--;
        }
        cnt += numberInBetween;
    }
    return cnt;
}

long double minimiseMaxDistance(vector<int> &arr, int k) {
    int n = arr.size();
    long double low = 0;
    long double high = 0;
    for (int i = 0; i < n - 1; i++) {
        high = max(high, (long double)(arr[i + 1] - arr[i]));
    }

    long double diff = 1e-6;
    while (high - low > diff) {
        long double mid = (low + high) / (2.0);
        int cnt = numberOfGasStationsRequired(mid, arr);
        if (cnt > k) {
            low = mid;
        } else {
            high = mid;
        }
    }
    return high;
}

int main() {
    vector<int> arr = {1, 2, 3, 4, 5};
    int k = 4;

    long double ans = minimiseMaxDistance(arr, k);
    cout << fixed << setprecision(6) << ans << endl;

    return 0;
}