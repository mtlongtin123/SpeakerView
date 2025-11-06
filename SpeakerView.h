/*
Full name: Marshall Longtin
Student ID: 002438966
Chapman email: longtin@chapman.edu
Course number and section: CPSC 350 - 02
Assignment or exercise number: PA3 Do You See What I See?
*/

#ifndef SPEAKERVIEW
#define SPEAKERVIEW
#include <iostream>
#include <fstream>
#include <string>

class SpeakerView{
    public:
    SpeakerView(std::string fn); // has file name input so it can open file
    ~SpeakerView(); // deconstructor

    int getRowCount(); // getting row count
    int getColCount(); // getting column count
    void ProcessHeights();


    private:
        double** heights; // matrix for the colllection heights 
        int rowCount; // creating a count to track the amount of rows
        int colCount; // creating a count to track the amount of columns
        void initializeMatrix(int rowCount, int colCount); // creating matrix with input from setDimensions
        void setDimensions(); // reading through file to gain rowCount and colCount (in addition I am getting the coordinates of each height)
        std::string fileName; // establishing file name

    



};

    


// read input for # of columns and rows and then again for the numbers

// parse heights

// initialize result list

//for each column p

//initialize monotonic decreasing stack

// for each row n in p

// check stack and pop heights shorter than the current

// push current height if available

// share visible heights for column

// print results



#endif