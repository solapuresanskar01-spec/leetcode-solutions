class Solution {
public:
    string reverseWords(string s) {
        vector<string> words;
        string ans="";;
        int i=0;
        int n = s.length();
        while(i<n){
            while(s[i]==' ' && i<n){
                i++;
            }
            if(i>=n){break;}
            string word = "";
            while(i<n && s[i] != ' '){
                word+=s[i];
                i++;
            }
            words.push_back(word);
        }
        reverse(words.begin(),words.end());
        for(int j=0;j<words.size();j++){
            ans+=words[j];
            if(j!=words.size()-1){
                ans+=" ";
            }
        }
        return ans;
    }
};