class Solution {
public:
    // utilize a hashset
    // and two ptrs
    int lengthOfLongestSubstring(string s) {
        unordered_set <char> seen;
        int left = 0;
        int max_substring = 0;
        for (int right=0; right < s.length(); right++) {
            
            // check if a character has been seen before
            while(seen.contains(s[right])) {
                seen.erase(s[left]);
                left++;
            }
            
            // insert a new character into the hash set
            seen.insert(s[right]);

            max_substring = max(max_substring, right - left +1);

        }

        return max_substring;
    }
};
