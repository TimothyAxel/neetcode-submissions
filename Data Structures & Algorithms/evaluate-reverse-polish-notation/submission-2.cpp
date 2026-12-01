class Solution {
public:
    int evalRPN(vector<string>& tokens) {
        if(tokens.empty() || tokens.size() == 2) return 0;

        stack<int> operands;
        unordered_set<string> operatorSet {"+", "-", "*", "/"};
        int firstOperand = 0;
        int secondOperand = 0;

        for(int i = 0; i < tokens.size(); i++) {
            if(operatorSet.contains(tokens[i])) {
                secondOperand = operands.top();
                operands.pop();

                firstOperand = operands.top();
                operands.pop();

                switch(tokens[i][0]) {
                    case '+':
                        operands.push(firstOperand + secondOperand);
                        break;
                    case '-':
                        operands.push(firstOperand - secondOperand);
                        break;
                    case '*':
                        operands.push(firstOperand * secondOperand);
                        break;
                    case '/':
                        operands.push(firstOperand / secondOperand);
                        break;
                }
            } else {
                operands.push(stoi(tokens[i]));
            }
        }

        return operands.top();
        
    }
};
