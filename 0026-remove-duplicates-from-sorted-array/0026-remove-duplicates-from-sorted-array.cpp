class Solution {
public:
    int removeDuplicates(vector<int>& nums) {
        int n=nums.size();
        set<int>st;
        vector<int>v;
        for(auto &x:nums){
            st.insert(x);
        }
        int k=st.size();
        for(auto &x:st){
            v.push_back(x);
        }
        for(int i=0;i<k;i++){
            nums[i]=v[i];
        }
        return k;

        
    }
};