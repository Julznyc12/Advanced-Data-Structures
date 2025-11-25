//Scores.h

#include "GameEntry.h"

class Scores{
    
    private:
        
        GameEntry *A;
        int size; 
        int capacity;
        
    public:
        Scores(int capacity = 5):size(0), capacity(capacity), A(new GameEntry[capacity])
        
        ~Scores(){
            delete [] A;
            
        }
        
        void add(const GameEntry& e);
        
        GameEntry remove(int index);
        
        
};