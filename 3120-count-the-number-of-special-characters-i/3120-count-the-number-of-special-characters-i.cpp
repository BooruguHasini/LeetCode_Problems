class Solution {
public:
    int numberOfSpecialChars(string word) {
        unordered_set<char> s;
        char ch;
        for(int i=0;i<word.length();i++){
            if(word[i]>='A' && word[i]<='Z'){
                ch=word[i]+32;
                if(word.find(ch) != string::npos)
                    s.insert(word[i]);
            }
        }
        return s.size();
    }
};