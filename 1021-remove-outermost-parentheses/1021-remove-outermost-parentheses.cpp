class Solution {
public:
    string removeOuterParentheses(string s) {
        string ans=s;
        int count=0;
        int j=0;
        for(int i=0; i<s.length(); i++){
            if(count==0){
                count++;
                ans.erase(ans.begin()+i-j);
                j++;
                continue;
            }
            if(s[i]=='(')
               count++;
            else if(s[i]==')')
               count--;
            if(count==0){
               ans.erase(ans.begin()+i-j);
               j++;
            }
        }
        return ans;
    }
};