class Solution {
public:
    int longestConsecutive(vector<int>& nums) {

        int n = nums.size();
        if(n==0) return 0;

        int longest = 1;

        unordered_set<int> st;
        for(int i =0; i<n; i++){
            st.insert(nums[i]);
        }

        for(auto it : st){

            //check if the prev val(it-1) is NOT(==) in the set st
            if(st.find(it - 1) == st.end()){

                int count =1;
                int x = it;
                //val(x+1) is IN the set st
                while(st.find(x+1) != st.end()){
                    x=x+1;
                    count += 1;

                }
                longest = max(longest, count);

            }

        }

        return longest;

        
        
    }
};
