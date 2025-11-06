/*
Full name: Marshall Longtin
Student ID: 002438966
Chapman email: longtin@chapman.edu
Course number and section: CPSC 350 - 02
Assignment or exercise number: PA3 Do You See What I See?
*/

#include "SpeakerView.h"
#include "MonoStack.h"
#include <fstream>
#include <string>
#include <sstream>
#include <iomanip>

// Constructor: initializes the SpeakerView with input file, reads dimensions, matrix, and processes output
SpeakerView::SpeakerView(std::string fn) {
    rowCount = 0;
    colCount = 0;
    fileName = fn;
    setDimensions(); // determine matrix dimensions from file

    heights = new double*[rowCount]; // allocate memory for 2D height matrix
    for (int i = 0; i < rowCount; i++) {
        heights[i] = new double[colCount];
    }
    initializeMatrix(rowCount, colCount); // fill matrix with height values from file
    ProcessHeights(); // analyze visibility using monotonic stacks
}

// Destructor: deallocates the dynamic 2D array
SpeakerView::~SpeakerView() {
    for (int i = 0; i < rowCount; i++) {
        delete[] heights[i];
    }
    delete[] heights;
}

// Reads file to determine the number of rows and columns in the matrix
void SpeakerView::setDimensions() {
    std::ifstream inFile(fileName);
    if (!inFile.is_open()) {
        std::cout << "Error could not open file" << std::endl;
    } else {
        std::string line;
        getline(inFile, line); // skip "BEGIN" line

        getline(inFile, line); // read first data row
        ++rowCount;
        std::istringstream lineStream(line);
        std::string height;
        while (lineStream >> height) {
            ++colCount; // count number of columns in first row
        }

        while (getline(inFile, line)) {
            if (line == "END") break;
            ++rowCount; // count remaining rows
        }
        inFile.close();
    }
}

// Initializes the height matrix with values from the input file
void SpeakerView::initializeMatrix(int rowCount, int colCount) {
    std::ifstream inFile(fileName);
    if (!inFile.is_open()) {
        std::cout << "Error could not open file" << std::endl;
    } else {
        std::string line;
        getline(inFile, line); // skip "BEGIN"
        int r = 0;
        while (getline(inFile, line)) {
            if (line == "END") break;
            std::istringstream lineStream(line);
            for (int c = 0; c < colCount; c++) {
                lineStream >> heights[r][c]; // fill matrix cell with parsed height
            }
            ++r; // switched to r to make things more clear and organzied (used i and j for multiple things and got very confusing)
        }
        inFile.close();
    }
}

// Processes each column using a monotonic decreasing stack to find who can see the speaker
void SpeakerView::ProcessHeights() {
    for (int col = 0; col < colCount; ++col) {
        TMonoStack<double> stack(rowCount, 'd'); // create stack for each column

        // Push heights bottom-to-top (back row to front row)
        for (int row = rowCount - 1; row >= 0; --row) {
            stack.push(heights[row][col]);
        }

        // Retrieve visible heights from stack
        double* visible = new double[stack.size()];
        int count = 0;
        while (!stack.isEmpty()) {
            visible[count++] = stack.pop();
        }

        // Print matching output like the example
        std::cout << std::fixed << std::setprecision(1);
        std::cout << "In column " << col << " there are " << count << " that can see. Their heights are: ";
        for (int i = 0; i < count; ++i) {
            std::cout << visible[i];
            if (i < count - 1) std::cout << ", ";
        }
        std::cout << " inches.\n" << std::endl;

        delete[] visible; // deallocate memory
    }
}

// Returns the number of rows in the matrix
int SpeakerView::getRowCount() {
    return rowCount;
}

// Returns the number of columns in the matrix
int SpeakerView::getColCount() {
    return colCount;
}







  