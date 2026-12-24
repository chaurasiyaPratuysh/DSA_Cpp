class Solution {
public:
    int xorOperation(int n, int start) {
        int ans=0;
        int num;
        for(int i=0; i<n; i++)
        {
             num=start+2*i;
             ans=num^ans;
        }
        return ans;
    }
};
