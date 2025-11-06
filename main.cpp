/*
Full name: Marshall Longtin
Student ID: 002438966
Chapman email: longtin@chapman.edu
Course number and section: CPSC 350 - 02
Assignment or exercise number: PA3 Do You See What I See?
*/

#include "SpeakerView.h"
#include <iostream>
#include <string>


int main() {
    // Specify the file with the height data
    std::string filename = "Input.txt";
    
    // Create a SpeakerView object using the file name
    SpeakerView speakerView(filename);
    
    // For testing purposes, print the row and column counts
    //std::cout << "Row count: " << speakerView.getRowCount() << std::endl;
    //std::cout << "Column count: " << speakerView.getColCount() << std::endl
    
    return 0;
}
