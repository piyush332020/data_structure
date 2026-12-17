class Solution {

  public:
  void solve(stack<int>& s,int count,int n){
      if(count==n/2){
          s.pop();
          return;
      }
      int num=s.top();
      s.pop();
      solve(s,count+1,n);
      s.push(num);
  }
    void deleteMid(stack<int>& s) {
        int count=0;
        int n=s.size();
        solve(s,count,n);
        
    }
};