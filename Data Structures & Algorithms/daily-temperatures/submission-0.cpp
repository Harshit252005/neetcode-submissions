class Solution {
public:
    vector<int> dailyTemperatures(vector<int>& temperatures) {
        
        int n = temperatures.size();
        //create a result array
        vector<int> result(n,0);

        stack<int> st;

        //we will traverse from back(monotonic)
        for(int i = n-1; i>=0; i--){
            //check for the condition 
            while(!st.empty() && temperatures[st.top()]<= temperatures[i]){
                st.pop();
            }
            if(!st.empty()){
                result[i]= st.top()-i;
            }
            st.push(i);
        }
        return result;

    }
};
