class Solution {
public:
    bool canMakeSubsequence(string s, string t) {

        int n = s.size();

        if(n > t.size()) return false;

        int i0 = 0, i1 = 0;

        for(int j = 0; j < t.size(); j++) {

            if(i1 < n && s[i1] == t[j])
                i1++;

            if(i0 < n)
                i1 = max(i1, i0 + 1);

            if(i0 < n && s[i0] == t[j])
                i0++;
        }

        return i1 == n;
    }
};