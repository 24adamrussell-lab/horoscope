/******************************************************************************
Fall 2024 Programming Foundations I
Author: Adam Russell
Date: November 17, 2024
Purpose: Implement the Horoscope class
*******************************************************************************/
#include <iostream>
#include "horoscope.h"
#include <fstream>
using namespace std;

// -------------------------------------------------
// Name: Horoscope
// Parameters: none
// Returns: none
// Purpose: Constructor. Initializes member variables.
// -------------------------------------------------
Horoscope::Horoscope()
{
    name = "";
    month = 0;
    day = 0;
    sign = "";
    love = "";
    career = "";
    health = "";
}

// -------------------------------------------------
// TODO
// Name: Horoscope
// Parameters: m (int), d (int)
// Returns: none
// Purpose: Constructor. Initializes member variables to parameters.
// -------------------------------------------------
Horoscope::Horoscope(int m, int d)
{
    name = "";
    month = m;
    day = d;
    sign = "";
    love = "";
    career = "";
    health = "";
}


// -------------------------------------------------
// Name: Horoscope
// Parameters: other (Horoscope object)
// Returns: none
// Purpose: Copy constructor. Initializes member variables to other Horoscope’s variables.
// -------------------------------------------------
Horoscope::Horoscope(const Horoscope &other)
{
    cout << endl << "CREATING A COPY..." << endl;
    name = other.name;
    month = other.month;
    day = other.day;
    sign = other.sign;
    love = other.love;
    career = other.career;
    health = other.health;
    
    
    
}


// -------------------------------------------------
// TODO:
// Name: ~Horoscope
// Parameters: none
// Returns: none
// Purpose: Destructor. Deallocates memory.
// -------------------------------------------------
Horoscope::~Horoscope()
{
    cout << endl << "DESTRUCTING... " << endl;
}


// -------------------------------------------------
// TODO:
// Name: setName
// Parameters: n (string)
// Returns: none
// Purpose: Sets the user’s name using the setter function.
// -------------------------------------------------
void Horoscope::setName(const string& newName)
{
    name = newName;
}


// -------------------------------------------------
// TODO:
// Name: getName
// Parameters: none
// Returns: string, the user’s name
// Purpose: Returns the stored name using the getter function.
// -------------------------------------------------
string Horoscope::getName() const
{
    return name;
}




// -------------------------------------------------
// Name: determineSign
// Parameters: none
// Returns: none
// Purpose: Determines the zodiac sign based on birth month and day.
// -------------------------------------------------
void Horoscope::determineSign()
{
    if ((month == 3 && day >= 21) || (month == 4 && day <= 19))
        sign = "Aries";
    else if ((month == 4 && day >= 20) || (month == 5 && day <= 20))
        sign = "Taurus";
    else if ((month == 5 && day >= 21) || (month == 6 && day <= 20))
        sign = "Gemini";
    else if ((month == 6 && day >= 21) || (month == 7 && day <= 22))
        sign = "Cancer";
    else if ((month == 7 && day >= 23) || (month == 8 && day <= 22))
        sign = "Leo";
    else if ((month == 8 && day >= 23) || (month == 9 && day <= 22))
        sign = "Virgo";
    else if ((month == 9 && day >= 23) || (month == 10 && day <= 22))
        sign = "Libra";
    else if ((month == 10 && day >= 23) || (month == 11 && day <= 21))
        sign = "Scorpio";
    else if ((month == 11 && day >= 22) || (month == 12 && day <= 21))
        sign = "Sagittarius";
    else if ((month == 12 && day >= 22) || (month == 1 && day <= 19))
        sign = "Capricorn";
    else if ((month == 1 && day >= 20) || (month == 2 && day <= 18))
        sign = "Aquarius";
    else
        sign = "Pisces";
}

// -------------------------------------------------
// TODO:
// Name: loadMessages
// Parameters: none
// Returns: none
// Purpose: Loads one message from each file (love.txt, career.txt, health.txt).
// -------------------------------------------------
void Horoscope::loadMessages()
{
    
    int index = 0;
    // TODO: Calculate an index between 0–9 using date and month
    index = (month + day) % 10;
    string line;
    int count = 0;

    

   // TODO: Create an ifstream object and open the "love.txt" file for reading.`

    ifstream infile;
    // Read love.txt
    infile.open("love.txt");
    if (!infile.is_open()) {
        cout << "LOVE FAILED TO OPEN\n";
    }

    while (getline(infile, line))
    {
        if (count == index)
        {
            love = line;
            break;
        }
        count++;
    }
    infile.close();
        
    // TODO: Open and Read message from career.txt
    count = 0;
    // Read career.txt
    infile.open("career.txt");
    while (getline(infile, line))
    {
        if (count == index)
        {
            career = line;
            break;
        }
        count++;
    }
    infile.close();

    // TODO: Open and Read message from health.txt
    count = 0;
    // Read health.txt
    infile.open("health.txt");
    while (getline(infile, line))
    {
        if (count == index)
        {
            health = line;
            break;
        }
        count++;
    }
    infile.close();

}

// -------------------------------------------------
// Name: displayHoroscope
// Parameters: none
// Returns: none
// Purpose: Displays the horoscope information to the screen.
// -------------------------------------------------
void Horoscope::displayHoroscope() const
{
    cout << "Hello " << name << endl;
    cout << "Your sign is: "<< sign << endl;
    cout << love << endl;
    cout << career << endl;
    cout << health << endl << endl;
}
