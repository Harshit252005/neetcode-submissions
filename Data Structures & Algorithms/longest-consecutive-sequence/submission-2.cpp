class Solution {
public:
    int longestConsecutive(vector<int>& nums) {

        int n = nums.size();
        if(n==0) return 0;

        int longest = 1;

        //make a hashset and put the elements in it 
        unordered_set<int> st;
        for(int i =0; i<n; i++){
            st.insert(nums[i]);
        }

        //walk thru elements in the st
        for(int it : st){
            //check if it does not have a previous number(it-1)
            if(st.find(it-1) == st.end()){
                
                int count = 1;

                while(st.find(it+1) != st.end()){
                    it += 1;
                    count += 1;
                }
                longest = max(longest , count);
            }
            
        }

        return longest;



    }
};
