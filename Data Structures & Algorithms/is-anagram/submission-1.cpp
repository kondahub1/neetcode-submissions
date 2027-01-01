#include <algorithm>
#include <vector>
#include <iostream>

class Solution {
public:
    bool isAnagram(string s, string t) {

        //Easiest way of sorting here for you Kam

        sort(s.begin(), s.end());

        sort(t.begin(), t.end());

        if (s == t){
            return true;
        }
        return false;

        


        


    }

    
};
