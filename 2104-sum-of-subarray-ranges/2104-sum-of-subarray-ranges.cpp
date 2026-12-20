class Solution {
public:
    long long sumofMaxi(vector<int>& nums){
        int n= nums.size();
        stack<pair<long long, int>> st; 
        long long ans=0;
        for(int i=0; i<n; i++){
            while(!st.empty() && nums[st.top().second] <= nums[i]){
                pair<long long, int> p= st.top();
                ans+= p.first* (i- p.second);
                st.pop();
            }
            st.push({((long long)i-(st.empty() ? -1 : st.top().second))*nums[i], i});
        }
        while(!st.empty()){
            ans+= st.top().first* (n-st.top().second);
            st.pop();}
        return ans;
    }
    long long sumofMini(vector<int>& nums){
        int n= nums.size();
        stack<pair<long long, int>> st;
        long long ans=0;
        for(int i=0; i<n; i++){
            while(!st.empty() && nums[st.top().second] >= nums[i]){
                pair<long long,int > p= st.top();
                ans+= p.first*(i-p.second);
                st.pop();
            }
            st.push({((long long)i-(st.empty() ? -1 : st.top().second))*nums[i], i});
        }
        while(!st.empty()){
            ans+= st.top().first*(n-st.top().second);
            st.pop();
        }
        return ans;}
    long long subArrayRanges(vector<int>& nums) {
        return sumofMaxi(nums)-sumofMini(nums);}};