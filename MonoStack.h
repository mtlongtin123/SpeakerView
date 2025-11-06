/*
Full name: Marshall Longtin
Student ID: 002438966
Chapman email: longtin@chapman.edu
Course number and section: CPSC 350 - 02
Assignment or exercise number: PA3 Do You See What I See?
*/

#ifndef MONOSTACK_H
#define MONOSTACK_H
#include <iostream>
#include <string.h>


template <typename T>
class TMonoStack {
    public:
        TMonoStack();
        TMonoStack(int iSize, char o); 
        ~TMonoStack();
        void push(T newNumber); // method to push another value
        T pop(); //remove from the top
        T peek(); //return the top without removing
        bool isFull(); // method to check if matrix is full
        bool isEmpty(); //method to check if its empty
        int size(); // method to find size



    private:
        T* stackArr; // establishing a array that can have any input type
        int count; //number of items currently in the stack
        int maxSize; //max number of things in the stack
        int top;  // getting top
        bool isIncreasing; // if the increment is increasing
        T newNumber;
        int iSize;
        

};

template <typename T>
TMonoStack<T>::TMonoStack(){ 
    maxSize = 100; 
    stackArr = new T[iSize]; // dynamically allocating an array
    count = 0; // initialize stack as empty
    top = -1;
    isIncreasing = false; // dec by default 

}

template <typename T>
TMonoStack<T>::TMonoStack(int iSize, char o){ // take size and order
    stackArr = new T[iSize]; // dynamically allocating an array
    maxSize = iSize;
    count = 0; // initialize stack as empty
    top = -1;
    if (o =='d'){ // checking to see if its an increasing or decreasing increment
        isIncreasing = false;
    } else {
        isIncreasing = true;
    }
}


template <typename T>
TMonoStack<T>::~TMonoStack(){
    //std::cout << "Emptying the stack! " << std::endl;
    delete[] stackArr;
    // trying to test
    //std::cout << stackArr << std::endl;
}

// if increasing pop larger values
template <typename T>
T TMonoStack<T>::pop(){
    if (isEmpty()){
        // throw error
        throw std::underflow_error("Stack is empty!");
    } else {
        --count; // subtracting total count as well
        return stackArr[top--]; // taking off top value when we pop
        // return top;
        // --count;
    }
    // trying to test
   // std::cout << count << std::endl
}




// push x to stack
// push method
template <typename T>
void TMonoStack<T>::push(T newNumber){
    if (isFull()){
        T* temp = new T[2*maxSize]; // resizing old array 
        for (int i = 0; i < maxSize; ++i){
            temp[i] = stackArr[i]; // creating a temporary array 
        }
        maxSize*=2; // increasing the size of the array
        stackArr = temp; // setting old array to new array
        delete[] stackArr; // deallocating old array
    }
    // user has ability to decide
    if (isIncreasing){ // checking if increment is increasing
        while (!isEmpty() && newNumber < peek()){
            pop();
        } 
        stackArr[++top] = newNumber;
        ++count;
    } else {
        while (!isEmpty() && newNumber > peek()){
            pop();
        }
        stackArr[++top] = newNumber;
         ++count;
    }
    
    // trying to test
    // std::cout << count << std::endl
    // std::cout << maxSize << temp[i] << std::endl;
    // std::cout <<stackArr[top] << stackArr{++top} << std::endl;

}




// define top method

// isEmpty method
template <typename T>
bool TMonoStack<T>::isEmpty(){
    return (count == 0); // check if empty
}


template <typename T>
bool TMonoStack<T>::isFull(){
    return (count == maxSize); // check if full
}


template <typename T>
T TMonoStack<T>::peek(){
    return stackArr[top];
    // trying to test
    //std::cout << stackArr[top] << std::endl;
}

template <typename T>
int TMonoStack<T>::size() {
    return count;
}



#endif