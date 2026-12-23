// 735. Asteroid Collision
// https://leetcode.com/problems/asteroid-collision/

class Solution {
public:
    vector<int> asteroidCollision(vector<int>& asteroids) {
        stack<int> st;

        for (int num : asteroids) {
            bool alive = true;

            while (!st.empty() && num < 0 && st.top() > 0) {
                if (st.top() < abs(num)) {
                    st.pop();
                }
                else if (st.top() == abs(num)) {
                    st.pop();
                    alive = false;
                    break;
                }
                else {
                    alive = false;
                    break;
                }
            }

            if (alive) st.push(num);
        }

        vector<int> res;

        while (!st.empty()) {
            res.push_back(st.top());
            st.pop();
        }

        reverse(res.begin(), res.end());

        return res;
    }
};
