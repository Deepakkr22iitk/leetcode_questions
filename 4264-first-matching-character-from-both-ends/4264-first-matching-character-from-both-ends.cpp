// // Method 1: Full loop
// class Solution {
// public:
//     int firstMatchingIndex(string s) {
//         int n = s.size();
//         for (int i = 0; i < n; i++) {
//             if (s[i] == s[n - i - 1]) return i;
//         }
//         return -1;
//     }
// };
// // Method 2: Half loop
// class Solution {
// public:
//     int firstMatchingIndex(string s) {
//         int n = s.size();
//         for (int i = 0; i < (n + 1) / 2; i++) {
//             if (s[i] == s[n - 1 - i]) return i;
//         }
//         return -1;
//     }
// };
// // Method 3: Two pointers
// class Solution {
// public:
//     int firstMatchingIndex(string s) {
//         int l = 0, r = s.size() - 1;
//         while (l <= r) {
//             if (s[l] == s[r]) return l;
//             l++;
//             r--;
//         }
//         return -1;
//     }
// };
// // Method 4: Reversed string
// class Solution {
// public:
//     int firstMatchingIndex(string s) {
//         string t = s;
//         reverse(t.begin(), t.end());
//         for (int i = 0; i < (int)s.size(); i++) {
//             if (s[i] == t[i]) return i;
//         }
//         return -1;
//     }
// };
// Method 5: Odd/even shortcut
class Solution {
public:
    int firstMatchingIndex(string s) {
        int n = s.size();
        for (int i = 0; i < n / 2; i++) {
            if (s[i] == s[n - 1 - i]) return i;
        }
        return (n % 2 == 1) ? n / 2 : -1;
    }
};