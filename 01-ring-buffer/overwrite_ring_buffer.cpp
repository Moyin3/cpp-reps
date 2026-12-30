/*Implementing a ring buffer that overwrites the oldest data when it's full.
FIFO structure, so operations are: read oldest/first entry, push newest entry,
overwriting the oldest entries once the buffer becomes full. Reads will pop from
the buffer. An error indicator will also be used to indicate an empty buffer. 
Sizes less than 2 are invalid (and will be made clear via an error indicator) 
due to it not testing pointer behaviour.*/

#include <iostream>

class RingBuffer{
    public:
    RingBuffer(){
        std::cout << "Constructor called";
    } 

    void push(int x){

    }

    ~RingBuffer(){
        std::cout << "Destructor called";
    }
    private:
    int size;
    int read_idx = 0;
    int write_idx = 0;
};

int main(){
    RingBuffer obj;
    return 0;
}