//Scores.cpp

#include "Scores.h"


void Scores::add(const GameEntry & e){
    int nScore = e.getScore();
    
    
    if(size ==capacity){
        if(nScore <=A[size-1].getScore()){
            return;
        }
    }
    else{
        size ++;
    }
    
    int i = size - 2;
    while(i>=0 &&nScore > A[i].getScore()){
        A[i+1] = A[i];
        i--; 
    }
    
    A[i+1] = e; 
}