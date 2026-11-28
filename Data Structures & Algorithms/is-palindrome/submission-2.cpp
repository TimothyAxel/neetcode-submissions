class Solution {
public:
    bool isPalindrome(string s) {
        int leftPointer = 0;
        int rightPointer = s.size() - 1;

        while(leftPointer < rightPointer) {
            // go to next alphanumeric
            while(!isalnum(s[leftPointer])) leftPointer++;
            while(!isalnum(s[rightPointer])) rightPointer--;

            if(leftPointer >= rightPointer) return true;

            if(tolower(s[leftPointer]) != tolower(s[rightPointer])) return false;

            leftPointer++;
            rightPointer--;
        }

        return true;
    }
};
