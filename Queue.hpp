
#ifndef Queue_hpp
#define Queue_hpp

#include <stdio.h>
#include <vector>
#include <iostream>

using namespace std;

template <typename T>
class Queue {
private:
    vector<T> queue;
    
public:
    
    Queue(vector<T> queue){
        this->queue = queue;
    }
    
    
    Queue(){}
    
   
    
    void push(const T& value) {
        queue.push_back(value);
    }
    
    void pop() {
        if(!isEmpty()){
            
            queue.erase(queue.begin());
        }
        else{
            cerr << "Invalid Operation: The Queue Is EMPTY" << endl;
        }
    }
    
    bool isEmpty() {
       
        return queue.empty();
    }
    
    size_t size() {
        return queue.size();
    }
    
    void print() {
        cout << endl << "{";
        
        // FIX: size_t is unsigned (never negative).
        if (!queue.empty()) {
            for(int ind = (int)queue.size() - 1; ind >= 0; ind--){
                cout << queue[ind];
                if(ind > 0){
                    cout << ", ";
                }
            }
        }
        cout << "}" << endl;
    }
};

#endif /* Queue_hpp */
