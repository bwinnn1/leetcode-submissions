class Solution {
public:
    vector<int> cache;
    int climbStairs(int n) {
        cache.resize(n, -1);

        // call depth first search starting at 0
        return dfs(n, 0);
    }

    int dfs(int n, int i) {
        // recursion
        // base case
        if (i == n) {
            return 1;
        } else if (i > n) {
            // overshoot
            return 0;
        }

        //If the answer for step i has already been computed, it immediately returns the stored value instead of recursively calculating it again.
        if (cache[i] != -1) return cache[i];

        int result = dfs(n, i + 1) + dfs (n, i + 2);
        
        cache[i] = result;

        return result;
    }
};
