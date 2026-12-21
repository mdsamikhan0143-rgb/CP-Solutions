class Solution {
public:
    void backtrack(const string& num, long long target,int position,long long value,long long lastTerm,string&expression,vector<string>& answer){
        int n = num.size();
        if(position == n ){
            if(value == target){
                answer.push_back(expression);
            }
            return;
        }
        long long  currentNumber = 0;
        int originalLength = expression.size();
       for(int end = position; end < n;end++){
        if(end > position && num[position]=='0'){
            break;
        }
          currentNumber =
                currentNumber * 10 + (num[end] - '0');
          string operand  = num.substr(position,end-position + 1);

          if(position == 0){
            expression += operand;
             backtrack(num, target, end + 1,currentNumber, currentNumber,expression, answer);
             expression.resize(originalLength); 
            }else{
                   expression += '+';
              expression += operand;
             backtrack(num, target, end + 1,
              value + currentNumber, currentNumber,
              expression, answer);
              expression.resize(originalLength);

               expression += '-';
                expression += operand;
                backtrack(num, target, end + 1,
                          value - currentNumber, -currentNumber,expression, answer);
                expression.resize(originalLength);

                 expression += '*';
                expression += operand;
                long long multipliedTerm = lastTerm * currentNumber;
                backtrack(num, target, end + 1,value - lastTerm + multipliedTerm, multipliedTerm,expression, answer);
                expression.resize(originalLength);
          }
       }
    }
    vector<string> addOperators(string num, int target) {
         vector<string> answer;

        if (num.empty()) {
            return answer;
        }

        string expression;
        backtrack(num, target, 0, 0, 0, expression, answer);

        return answer;
    }
};