// Chapter 3 Workbench Quiz.cpp : This file contains the 'main' function. Program execution begins and ends there.
//Programmer: Sabina Cunningham
//Requirements: Write a C++ program that asks the user to enter a golfer’s score for three games of golf, and then displays the average of the three scores.

#include <iostream>
#include <iomanip>
using namespace std;

int main()
{
    int score1, score2, score3;
    double average;

    cout << "Enter score for game 1: ";
    cin >> score1;

    cout << "Enter score for game 2: ";
    cin >> score2;

    cout << "Enter score for game 3: ";
    cin >> score3;

    average = (score1 + score2 + score3) / 3.0;

    cout << fixed << setprecision(2);
    cout << "\nAverage score: " << average << endl;

    return 0;
    
}


