class Solution {
public:
    int reversenum(int x){
        int rev=0;
        while(x>0){
            rev=rev*10+(x%10);
            x/=10;
        }
        return rev;
    } 
    int findMirrorException(vector<int>& nums) {
        int n=nums.size();
        set<int>st;
        for(auto&x:nums){
            st.insert(x);
        }
        for(auto &x:st){
            if(st.find(reversenum(x))==st.end()){
                return x;
            }
        }
        return -1;



        
    }
};