class Solution {
public:
    long long subArrayRanges(vector<int>& nums) {
        int n = nums.size();
        long long result = 0;
        stack<int>st;
        for(int i=0;i<=n;i++){
            while(!st.empty() && (i==n || nums[st.top()]>= nums[i])){
                int mid = st.top();
                st.pop();
                int j = st.empty()?-1:st.top();
                result -= (long long)nums[mid]*(i-mid)*(mid-j);
            }
            st.push(i);
        }
          st.pop();
          for(int i=0;i<=n;i++){
            while(!st.empty()&&(i==n || nums[st.top()]<=nums[i])){
                int mid = st.top();
                st.pop();
                int j= st.empty()?-1:st.top();
                result += (long long)nums[mid]*(i-mid)*(mid-j);
            }
            st.push(i);
          }
          return result;
    }
};