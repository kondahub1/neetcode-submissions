class Solution {
public:
    vector<vector<string>> groupAnagrams(vector<string>& strs) {

        unordered_map<string, vector<string>> hash; //establishes an unordered hash map using 
                                                    // a string(sorted) as key, and string(unsorted)
                                                    // vector as values

        for(int i = 0; i < strs.size(); i++){
            //sets up the key and the values for hash map
            string key = strs[i];
            //sorts key(if they're anagrams, they'll add into corresponding vectors)
            
            sort(key.begin(), key.end());//sorts the key only so "cat" turns into "act". 
            //Same for "tops" "pots" "stop" they turn or match to "opst" sorted.

            hash[key].push_back(strs[i]);
            //if the key exists, it just the *strs[i]* to its value vector
            //ex. hash["opst"].insert("tops")
        }
        vector<vector<string>> result; //result(vector) will store stringed vectors 

        for(auto& pair : hash){   //C++ automatically finds key-value pairs "in" your hash (like a loop)
            result.push_back(pair.second); //append to result vector, pair.second means value vector. 
                                            //pair.first would mean the key vector. There's only two
        }

        return result; //return multiple vectors but each should be anagrams of each other
        

       


        
    }
};
