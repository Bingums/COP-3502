#include<iostream>
#include<iomanip>
#include<string>
#include<cmath>

class Stack {
public:
    Stack() {
        top = -1;
    }

    bool isDigit(char input){
        if(input - 48 >= 0 && input - 48 <= 9){
            return true;
        }else return false;
    }
    
    std::string toPostfix(std::string input){
        std::string postfix;
        int i = 0;
        //Iterate Through String To Convert
        while(input[i]){
            if(input[i] == '+' || input[i] == '-'){
                //Priority = 1
                if(postfix.length() == 0){
                    throw std::string("invalid number of operands");
                }
                while(operatorStack[top] && operatorStack[top] != '(' && operatorStack[top] != '[' && operatorStack[top] != '{'){
                    postfix += pop();
                    postfix += ' ';
                }
                push(input[i]);
            }else if(input[i] == '/' || input[i] == '*' || input[i] == '%'){
                //Priority = 2
                while(operatorStack[top] == '/' || operatorStack[top] == '*' || operatorStack[top] == '^' || operatorStack[top] == '%'){
                    postfix += pop();
                    postfix += ' ';
                }
                push(input[i]);
            }else if(input[i] == '^'){
                //Priority = 3
                push(input[i]);
            }else if(isDigit(input[i])){
                postfix += input[i];
                if(!isDigit(input[i+1])){
                    postfix += ' ';
                }
            }else if(input[i] == '(' || input[i] == '[' || input[i] == '{'){//Check for parentheses
                push(input[i]);
            }else if(input[i] == ')' || input[i] == ']' || input[i] == '}'){
                while(operatorStack[top] != '(' && operatorStack[top] != '{' && operatorStack[top] != '['){//Empty Leftover Operators within Parentheses
                    postfix += pop();
                    postfix += ' ';
                }
                int checkBal = input[i] - operatorStack[top];
                if(checkBal != 1 && checkBal !=2){
                    throw std::string("Invalid Parentheses");
                }
                pop();
            }else if(input[i] != ' '){
                std::string error = "Invalid character: ";
                error += input[i];
                throw std::string((error));
            }

            i++;
        }
        //Empty Remaining Operators Leftover After While Loop
        while(top > -1){
            if(operatorStack[top] == '(' || operatorStack[top] == '[' || operatorStack[top] == '{'){
                throw std::string("Unbalanced Parentheses");
            }
            postfix += pop();
            postfix += ' ';
        }
        return postfix;
    }
    
    float evalPostfix(std::string postfix){
        float answer;
        int i = 0;
        //Iterate through postfix, check if operator or digit
        while(postfix[i]){
            if(isDigit(postfix[i])){
                float num = float(postfix[i] - 48);
                //Evaluate multi digit numbers
                while(isDigit(postfix[i+1])){
                    i++;
                    num *= 10;
                    num += float(postfix[i] - 48);
                }
                pushNum(num);
            }else if(postfix[i] == '*'){
                pushNum(popNum() * popNum());
            }else if(postfix[i] == '/'){
                float denom = popNum();
                float num = popNum();
                if (denom == 0){
                  throw std::string("Divide by 0 Error");
                } 
                pushNum(num/denom);
            }else if(postfix[i] == '+'){
                pushNum(popNum() + popNum());
            }else if(postfix[i] == '-'){
                float num2 = popNum();
                float num1 = popNum();
                pushNum(num1 - num2);
            }else if(postfix[i] == '%'){
                float num2 = popNum();
                float num1 = popNum();
                pushNum(int(num1)% int(num2));                
            }else if(postfix[i] == '^'){
                float exp = popNum();
                float num = popNum();
                pushNum(pow(num, exp));
            }

            i++;
        }

        if(hasOp == false){
            //Make sure the calculator has an operator
            throw std::string("Invalid number of operators");
        }
        answer = popNum();
        return answer;
    }

    void push(char input){
        operatorStack[++top] = input;
        hasOp = true;
    }

    void pushNum(float input){
        numStack[++top] = input;
    }
    
    char pop(){
        //Check for Underflow
        if(top - 1 < -1){
            throw std::string("invalid number of operators");
        }
        return operatorStack[top--];
    }

    float popNum(){
        //Check for Underflow
        if(top - 1 < -1){
            throw std::string("invalid number of operands");
        }
        return numStack[top--];
    }

private:
    int top;
    int maxSize;
    char operatorStack[20];
    float numStack[20];
    float resultStack[20];
    bool hasOp = false;
};

int main(){
    std::string input;
    Stack calculate;
    std::cout << "Please enter an expression: ";
    std::getline(std::cin, input);
    try{
        std::string postFix = calculate.toPostfix(input);
        float output = calculate.evalPostfix(postFix);
        std::cout << "Postfix expression: " << postFix << std::endl;
        std::cout << "Answer: " << std::fixed << std::setprecision(3) << output;
    }
    catch(std::string error){
        //Terminate if invalid format is used or if division error
        std::cout << error;
    }
}