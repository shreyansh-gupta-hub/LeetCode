class Solution {
public:
    bool isAnagram(string s, string t) {
        if (s.length()!= t.length()) return false;
        int a[26] = {0};
        int b[26] = {0};
        for (auto i:s){
            a[i-97]++;
        }
        for (auto i:t){
            b[i-97]++;
        }
        for(int i = 0; i < 26; i++){
            if(a[i] != b[i]) return false;
        }
        return true;
    }
};