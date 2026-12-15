#include<bits/stdc++.h>
using namespace std;

string removeOuterParentheses(string s) {
    int count = 0;
    string ans = "";
    for(int i = 0 ; i < s.length() ; i++)
    {
        if(s[i] == '(')
        {
             count++;            //for 1st ( opening bracket we add count to 1
            if(count > 1)       //and for all other parenthesis we just add to some string so that they can be printed on screen  
            ans += s[i];
        }
        else if(s[i] == ')')
        {
            count--;         //for last ) closing bracket we remove count to 1
            if(count > 0)   //and for all other parenthesis we just add to some string so that they can be printed on screen
            ans += s[i];
        }
    }
    return ans;
}

int main() {
    string s = "(()())(())";
    cout << removeOuterParentheses(s) << endl;
    return 0;
}