class Solution {
public:
    // Utilize a monotonically decreasing stack
    // the stack is an ascending order the deeper you go
    // so the TOS is the smallest value 
    vector<int> dailyTemperatures(vector<int>& temperatures) {
        // Create an ans vector where the default ans is 0
        vector <int> ans(temperatures.size(), 0);

        // Create a Stack that stores pairs
        // Each pair(int, int): first = temp second = temps.pos
        stack<pair<int,int>> st;

        for (int i=0; i < temperatures.size(); i++) {
            int curr_temp = temperatures[i];

            // Check to see if the curr_temp is greater than TOS
            // also ensure the stack is not empty
            while(!st.empty() && curr_temp > st.top().first) {
                int temps_index = st.top().second;
                ans[temps_index] = i - temps_index;
                st.pop();
            }

            // the curr temp is now guaranteed to be less or equal to the TOS
            // push it along with its index in temp {curr_temp,i}
            st.push({curr_temp,i}); 
        }

        return ans;


    }
};
