class Solution {
public:
    bool isPalindrome(string s) {
        // idea: strip all non-alphanumeric chars, use two pointers

        int leftPointer = 0;
        int rightPointer = s.size() - 1;

        // Edge case: should handle odd lengths as well.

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
