class Solution {
public:
    vector<int> nextGreaterElement(vector<int>& nums1, vector<int>& nums2) {
        stack<int> st;
        unordered_map<int, int> mp;
        vector<int> ans;

        // Find next greater element for nums2
        for(int i = 0; i < nums2.size(); i++) {

            while(!st.empty() && st.top() < nums2[i]) {
                mp[st.top()] = nums2[i];
                st.pop();
            }

            st.push(nums2[i]);
        }

        // Remaining elements have no next greater element
        while(!st.empty()) {
            mp[st.top()] = -1;
            st.pop();
        }

        // Find answers for nums1
        for(int i = 0; i < nums1.size(); i++) {
            ans.push_back(mp[nums1[i]]);
        }

        return ans;
    }
};