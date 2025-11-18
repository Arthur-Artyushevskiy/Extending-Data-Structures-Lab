//
//  Quack.hpp
//  Extending Data Structures Lab
//
//  Created by Arthur on 18/11/25.
//
/*2) Implement a Quack (A Queue-Stack. Better known as a Double-Ended Queue, or Deque). This should have functions called push_front, push_back, pop_front, pop_back, which allow you to add to or access from either end.*/

#ifndef Quack_hpp
#define Quack_hpp

#include <stdio.h>
#include <vector>
#include <iostream>

using namespace std;

template <typename T>
class Quack {
private:
    vector<T> quack;
    
public:
    
    Quack(vector<T> quack){
        this->quack = quack;
    }
    
    
    Quack(){}
    
   
    
    void push_back(const T& value) {
        quack.push_back(value);
    }
    
    void push_front(const T& value) {
        quack.insert(quack.begin(), value);
    }
    
    
    void pop_front() {
        if(!isEmpty()){
            
            quack.erase(quack.begin());
        }
        else{
            cerr << "Invalid Operation: The quack Is EMPTY" << endl;
        }
    }
    
    void pop_back() {
        if(!isEmpty()){
            
            quack.pop_back();
        }
        else{
            cerr << "Invalid Operation: The quack Is EMPTY" << endl;
        }
    }
    
    bool isEmpty() {
       
        return quack.empty();
    }
    
    size_t size() {
        return quack.size();
    }
    
    void print() {
        cout << endl << "{";
        
        // FIX: size_t is unsigned (never negative).
        if (!quack.empty()) {
            for(int ind = (int)quack.size() - 1; ind >= 0; ind--){
                cout << quack[ind];
                if(ind > 0){
                    cout << ", ";
                }
            }
        }
        cout << "}" << endl;
    }
};


#endif /* Quack_hpp */
