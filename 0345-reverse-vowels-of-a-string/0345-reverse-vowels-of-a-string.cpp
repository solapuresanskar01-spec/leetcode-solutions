class Solution {
public:
    string reverseVowels(string s) {
        int str=0;
        int end=s.size();
        while(str<end){
            if((tolower(s[str]) != 'a')&&
               (tolower(s[str]) != 'e')&&
               (tolower(s[str]) != 'i')&&
               (tolower(s[str]) != 'o')&&
               (tolower(s[str]) != 'u')
            ){
                str++;
            }
            else if((tolower(s[end]) != 'a')&&
               (tolower(s[end]) != 'e')&&
               (tolower(s[end]) != 'i')&&
               (tolower(s[end]) != 'o')&&
               (tolower(s[end]) != 'u')
            ){
                end--;
            }
            else{
                swap(s[str],s[end]);
                str++;
                end--;
            }
        }
        return s;
    }
};