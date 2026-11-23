class Solution {
public:
   vector<string>result;
   void solve(string& crr, int n, int open, int close){
      if(crr.length()== 2*n){
        result.push_back(crr);
        return;
      }

      if(open<n){
        crr.push_back('(');
        solve(crr,n,open+1,close);
        crr.pop_back();
      }

      if(close<open){
        crr.push_back(')');
        solve(crr,n,open,close+1);
        crr.pop_back();
      }
   }
    vector<string> generateParenthesis(int n) {
        string crr = "";
        int open =0;
        int close =0;

        solve(crr, n, open, close);
        return result;
    }
};
