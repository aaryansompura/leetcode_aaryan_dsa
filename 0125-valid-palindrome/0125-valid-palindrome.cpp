class Solution {
public:
    string rem_non_alnum(string s){
    string r;
    for (char c : s) {
        if (isalnum(c)) {
            r +=tolower(c);
        }
    }
    s=r;
    return s;
}
    bool isPalindrome(string s) {
        s=rem_non_alnum(s);
        int n=s.size();
        int i=0;
        while(i<n/2){
            if(s[i]!=s[n-i-1]){
                return 0;
            }
            i++;
        }
        return 1;
    }
};