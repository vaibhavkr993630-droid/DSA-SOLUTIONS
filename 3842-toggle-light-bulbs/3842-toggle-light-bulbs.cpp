class Solution {
public:
    vector<int> toggleLightBulbs(vector<int>& bulbs) {
        vector<int> helper(101,0);
        int n=bulbs.size();
        for(int i=0;i<n;i++){
            if(helper[bulbs[i]]==0)
                helper[bulbs[i]]=1;
            else
                helper[bulbs[i]]=0;
        }
        vector<int> ans;
        for(int i=1;i<helper.size();i++){
            if(helper[i]==1)
               ans.push_back(i);
        }
        return ans;
    }
};