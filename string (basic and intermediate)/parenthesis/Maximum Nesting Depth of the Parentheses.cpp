#include<bits/stdc++.h>
using namespace std;

int maxDepth(string s) {
    int count = 0;
    int ans = 0 ;
    for(int i = 0 ; i < s.length() ; i++)
    {
        if(s[i] == '(')    //same logic as the remove outermost parenthesis
        {
            count++;
            ans = max(ans , count);
        }
        else if(s[i] == ')')
        {
            count--;
        }
    }
    return ans;
}

int main() {
    string s = "(1+(2*3)+((8)/4))+1";
    
    cout << "Maximum Nesting Depth: " << maxDepth(s) << endl;
    
    return 0;
}