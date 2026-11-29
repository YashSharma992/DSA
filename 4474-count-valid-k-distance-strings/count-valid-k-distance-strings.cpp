class Solution {
public:
    int countValidStrings(int n, int k) {
        const long long m=1e9+7;
        long long ans=1;
        for(int i=0;i<k;i++){
            ans=ans*26%m;
        }
        for(int i=k;i<n;i++){
            ans=ans*25%m;
        }
        return ans;
    }
};