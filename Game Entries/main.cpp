//main.cpp

#include "GameEntry.h"

int main(){
    
    GameEntry ge1("name1", 100);
    
    std::cout<<ge1.getName()<<";"<<ge1.getScore()<<std::endl;
    
    return 0;
}
