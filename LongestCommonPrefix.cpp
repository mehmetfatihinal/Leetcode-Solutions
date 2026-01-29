#include <iostream>
using namespace std;
class Solution {
public:
    string longestCommonPrefix(vector<string>& strs) {
        if (strs.empty()) return "";

        string prefix = strs[0];
        // ilk kelimeyi prefixe atadik.

        for (int i = 1; i < strs.size(); i++) {
            // i degeri vectorde hangi kelimede oldugumuzu verir.
            int j = 0;
            // j degeri de kelimedeki harfi verir.
            while (j < prefix.size() && j < strs[i].size() &&
                   prefix[j] == strs[i][j]) {
                j++;
            }
            prefix = prefix.substr(0, j);
            // substr fonksiyonu istedigimiz harflerin araligini girdigimizde bize harf(ler)i dondurur.

            if (prefix.empty()) return "";
        }

        return prefix;
    }
};
