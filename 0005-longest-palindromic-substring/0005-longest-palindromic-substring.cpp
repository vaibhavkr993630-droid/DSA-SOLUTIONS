class Solution {
public:
    string longestPalindrome(string s) {
        int n = s.length();
        pair<int,int> ans = {0, 0};

        for(int i = 0; i < n-1; i++) {

            int j = i-1;
            int k = i+1;
            int curr1 = 1;

            while(j >= 0 && k < n) {
                if(s[j] != s[k])
                    break;

                curr1 += 2;
                j--;
                k++;
            }

            if(curr1 > ans.second - ans.first + 1) {
                ans = {i - curr1/2, i + curr1/2};
            }

            if(s[i] != s[i+1])
                continue;

            j = i-1;
            k = i+2;
            int curr2 = 2;

            while(j >= 0 && k < n) {
                if(s[j] != s[k])
                    break;

                curr2 += 2;
                j--;
                k++;
            }

            if(curr2 > ans.second - ans.first + 1) {
                ans = {i - curr2/2 + 1, i + curr2/2};
            }
        }

        return s.substr(ans.first, ans.second - ans.first + 1);
    }
};