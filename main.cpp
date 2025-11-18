

#include <iostream>
#include <string>
#include <cassert>


#include "Queue.hpp"
#include "Quack.hpp"

using namespace std;

// --- Test Function 1: Queue with Integers ---
void testQueueInt() {
    cout << "Testing Queue<int>... ";
    
    Queue<int> q;
    
    // 1. Test Initial State
    assert(q.isEmpty() == true);
    assert(q.size() == 0);
    
    // 2. Test Push (FIFO Logic)
    q.push(10);
    assert(q.isEmpty() == false);
    assert(q.size() == 1);
    
    q.push(20);
    assert(q.size() == 2);
    
    // 3. Test Pop
    q.pop(); // Should remove 10
    assert(q.size() == 1);
    
    q.pop(); // Should remove 20
    assert(q.size() == 0);
    assert(q.isEmpty() == true);
    
    
    q.pop();
    assert(q.size() == 0);
    
    cout << "Passed!" << endl;
}

// --- Test Function 2: Quack with Doubles ---
void testQuackDouble() {
    cout << "Testing Quack<double>... ";
    
    Quack<double> q;
    
    // 1. Push Back
    q.push_back(1.5);
    assert(q.size() == 1);
    
    // 2. Push Front
    q.push_front(0.5);
    assert(q.size() == 2);
    
    // 3. Pop Front
    q.pop_front();
    assert(q.size() == 1);
    
    // 4. Pop Back
    q.pop_back();
    assert(q.size() == 0);
    assert(q.isEmpty() == true);
    
    cout << "Passed!" << endl;
}

// --- Test Function 3: Quack with Strings ---
void testQuackString() {
    cout << "Testing Quack<string>... ";
    
    Quack<string> q;
    
    // 1. Mixed Operations
    q.push_back("World");
    q.push_front("Hello");
    
    assert(q.size() == 2);
    assert(q.isEmpty() == false);
    
    // 2. Clear the Quack
    q.pop_front();
    q.pop_front(); 
    
    assert(q.size() == 0);
    assert(q.isEmpty() == true);
    
    cout << "Passed!" << endl;
}

int main(int argc, const char * argv[]) {
    
    cout << "=== STARTING AUTOMATED TESTS ===" << endl << endl;
    
    testQueueInt();
    testQuackDouble();
    testQuackString();
    
    cout << endl << "=== ALL TESTS PASSED ===" << endl;
    
    return EXIT_SUCCESS;
}
