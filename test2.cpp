#include <iostream>
void printIDN(const int*id = nullptr){
    if(id)
        std::cout << "Id number: "<< *id<<'\n';
    else
    std::cout << "Id Number Not found\n";
}


const std::string& firstAlpha(const std::string& a, std::string& b){
    return (a<b)? a : b;

}
int main(void){
    std::string hello{"Hello"};
    std::string world{"World"};
    std::cout << firstAlpha(hello, world)<< "\n";
    int id = 12439;
    printIDN();
    printIDN(&id);
}