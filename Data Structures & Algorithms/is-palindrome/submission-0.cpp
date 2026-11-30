class Solution {
public:
    bool isPalindrome(string s) {
        int start = 0;
        int end = s.size() - 1;

        while(start < end){
            char letter_start = static_cast<char>(tolower(s[start]));
            char letter_end = static_cast<char>(tolower(s[end]));

            if(!isalnum(letter_start)){
                start++;
                continue;
            }

            if(!isalnum(letter_end)){
                end--;
                continue;
            }

            if(letter_start != letter_end){
                return false;
            }

            start++;
            end--;
        }

        return true;
    }
};
