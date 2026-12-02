#include <bits/stdc++.h>

int main(){
    double num1, num2, result;
    std::cout<< std::fixed << std:: setprecision(3);
    
    while(true){
        std::cout<<"число 1: ";
        std::cin >> num1;


    std::cout<<"число 2: ";
    std::cin >> num2;
    // '+' '-' '*' '/'
    char operation;
    std::cout<< "действие: ";
    std::cin>> operation;


    if(operation == 'q'){
        std::cout<<"выход из калькулятора!"<<std::endl;
        break;
    }
    else if(operation == '+'){
        result = num1 + num2;
        std::cout<<"результат: "<<result<<std::endl;
    }
    else if(operation == '-'){
        result = num1 - num2;
        std::cout<<"результат: "<<result<<std::endl;
    }
    else if(operation == '*'){
        result = num1 * num2;
        std::cout<<"результат: "<<result<<std::endl;
    }
    else if(operation == '/'){
        if(num2 == 0){
            std::cout<<"Ошибка, на ноль делить нельзя!"<<std::endl;
        } else{
            result = num1 / num2;
        std::cout<<"результат: "<<result<<std::endl;
        }
    }
    else if(operation == '%'){
        result = (int)num1 % (int)num2;
        std::cout<<"результат: "<<result<<std::endl;
    
    }
    else{
        std::cout<<"неизвестное действие!"<<std::endl;
    }
    std::cout<<"\n";
    } 
}