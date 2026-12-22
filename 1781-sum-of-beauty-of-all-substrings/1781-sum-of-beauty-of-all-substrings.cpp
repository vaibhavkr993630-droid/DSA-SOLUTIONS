class Solution {
public:
    int beautySum(string s) {
        int n=s.length();
        int max=0;
        int min=0;
        int ans=0;
        for(int i=0;i<n;i++){
            int arr[26]={0};
            for(int j=i;j<n;j++){
                arr[s[j]-'a']++;
                max=min=0;
                for(int l=0;l<26;l++){
                    if(arr[l]!=0){
                        if(max==0 && min==0)
                            max=min=arr[l];
                        else if(arr[l]>max)
                            max=arr[l];
                        else if(arr[l]<min)
                            min=arr[l];
                    }
                }
                ans+=max-min;
            }
        }
        return ans;
    }
};