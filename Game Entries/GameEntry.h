//GameEntry.h

#include <iostream>

class GameEntry{
    
    private:
        std::string name;
        int score; 
        
    public: 
        GameEntry(std::string name= "", int score = 0):name(name), score(score){
            
        }
        
        std::string getName(){
            return name;
            
        }
        
        void setName(std::string n){
            name = n; 
            
        }
        
        int getScore(){
            return score;
            
        }
        
        void setScore(int s){
            score = s;
            

        }
        
        friend std::ostream& operator<<(std::ostream& os, const GameEntry& g){
            os << "Name: "<< g.name << ",Score: " << g.score; 
            return os; 
        }
};
