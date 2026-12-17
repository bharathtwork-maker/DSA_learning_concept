#include<bits/stdc++.h>
using namespace std;

int romanToInt(string s) {
    unordered_map<char , int> roman = {
        {'I' , 1},
        {'V' , 5},
        {'X' , 10},           // we use unordered map to store the value of the roman numerals
        {'L' , 50},
        {'C' , 100},
        {'D' , 500},
        {'M' , 1000}
    };
    int ans = 0;

    for(int i = 0 ; i< s.length() ; i++)        //!!!!!!!!!!!---IMPORTANT---!!!!!!!!!! ⬇️
    {
        int current = roman[s[i]];          //the roman numberals is always placed greater to smaller from left to right

        if(i + 1 < s.length() && current < roman[s[i+1]])     //so we need to check with the next element if the current element is smaller that the next element then we need to subtract other wise we need to add 
        {
            ans -= current;
        }
        else
        ans += current;
    }
    return ans;
}

int main() {
    string s;
    cout << "Enter a Roman numeral: ";
    cin >> s;

    int result = romanToInt(s);
    cout << "Integer value: " << result << endl;

    return 0;
}