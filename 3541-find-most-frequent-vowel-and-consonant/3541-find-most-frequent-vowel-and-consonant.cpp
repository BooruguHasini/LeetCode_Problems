class Solution {
public:
    int maxFreqSum(string s) {
        map<int,int> mp;
        for(int i=0;i<s.length();i++){
            mp[s[i]]++;
        }
        int mv=0,mc=0;
        for(int i=0;i<s.length();i++){
            if(s[i]=='a' || s[i]=='e' ||s[i]=='i' ||s[i]=='o' ||s[i]=='u'){
                mv=max(mv,mp[s[i]]);
            }else
                mc=max(mc,mp[s[i]]);
        }
        return (mv+mc);
    }
};