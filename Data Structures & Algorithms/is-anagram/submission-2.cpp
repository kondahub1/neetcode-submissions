#include <algorithm>
#include <vector>
#include <iostream>

class Solution {
public:
    bool isAnagram(string s, string t) {

        if(t.size() != s.size()){
            return false;
        }

        //hash maps character and integer count
        unordered_map<char, int> countS;
        unordered_map<char, int> countT;

        for(int i = 0; i < s.size(); i++){
            countS[s[i]]++;
            countT[t[i]]++;
        }

        return countS == countT;
        


        


    }

    
};
