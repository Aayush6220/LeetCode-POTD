class Solution {
public:
    int secondHighest(string s) {
        set<int> st;

        for (auto it : s) {
            if (isdigit(it)) {
                st.insert(it - '0');
            }
        }

        if (st.size() < 2) {
            return -1;
        }

        auto it = st.rbegin();
        advance(it, 1);

        return *it;
    }
};