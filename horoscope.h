/******************************************************************************
Fall 2024 Programming Foundations I
Author: Adam Russell
Date: November 17, 2024
Purpose: Define the Horoscope class
*******************************************************************************/

#ifndef HOROSCOPE_H
#define HOROSCOPE_H

#include <iostream>
#include <string>
using namespace std;

class Horoscope
{
private:
    string name;
    int month;
    int day;
    string sign;
    string love;
    string career;
    string health;

public:
    // TODO: Declare Constructors
    // a. default Constructor
    Horoscope();
    // b. parameterized (month, day) Constructor
    Horoscope(int m, int d);
    // c. copy Constructor
    Horoscope(const Horoscope &other);

    // TODO: Declare Destructor
    ~Horoscope();

    // TODO : Setter and Getter
    void setName(const string& newName);
    
    string getName() const;

    // TODO :Declare functions:determineSign(), loadMessages(), displayHoroscope();
    void determineSign();
    void loadMessages();
    void displayHoroscope() const;
};

#endif
