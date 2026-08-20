#include <iostream>

using namespace std;

int main(int argc, char const *argv[])
{
        // =================================================================
        // DECLARE VARIABLE
        // =================================================================

        string fullName = "burhanudin rabbani";
        int age = 24;
        bool isMaried = false;
        float weight = 62.8;
        char bloodType = 'B';

        cout << "full name: " << fullName << "\n";
        cout << "age: " << age << "\n";
        cout << "married: " << isMaried << "\n";
        cout << "weight: " << weight << "\n";
        cout << "blood type: " << bloodType << "\n";


        // =================================================================
        // MULTIPLE VARIABLE
        // =================================================================

        int x = 5, y = 6, z = 7;
        cout << x << y << z;
        cout << "\n";

        int x1, y1, z1;
        x1 = y1 = z1 = 50;
        cout << x1 << y1 << z1 << "\n";

        // =================================================================
        // CONST VARIABLE
        // =================================================================
        const int minutesPerHour = 60;
        // minutesPerHour = 50; // Error
        
        // =================================================================
        // EXAMPLE
        // =================================================================
        int studentId = 15;
        int studentAge = 23;
        double studentFee = 75.25;
        char studentGrade = 'B';

        cout << "================== Student Information ========================= \n";
        cout << "Student ID: " << studentId << "\n";
        cout << "Student Age: " << studentAge << "\n";
        cout << "Student Fee: " << studentFee << "\n";
        cout << "Student Grade: " << studentGrade << "\n";

        // Calculate area of ractagle
        int length = 4;
        int width = 6;
        int areaOfRectagle = length * width;

        cout << "================== Rectagle ========================= \n";
        cout << "Length is: " << length << "\n";
        cout << "Width is: " << width << "\n";
        cout << "Area of rectagle: " << areaOfRectagle << "\n";

        return 0;
}
