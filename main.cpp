#include <iomanip>
#include <string>
#include <algorithm>
#include <limits>
#include<iostream>


using namespace std;

// ==========================================
// 1. FEEDBACK STRUCTURE
// ==========================================

struct Feedback
{
float teaching;
float material;
float support;
};

class Course{
private:
    string courseName;
    Feedback feedback;

    public:

    // Input course details and feedback
    void inputCourse()
    {
        cout << "\nEnter Course Name: ";
        getline(cin >> ws, courseName);

        feedback.teaching = getRating("Teaching");
        feedback.material = getRating("Study Material");
        feedback.support = getRating("Faculty Support");
    }
};

// Validate rating between 1 and 5
float getRating(string aspect)
{
    float rating;

    while (true)
    {
        cout<< "Enter " << aspect << " Rating (1-5): ";

        if (cin>> rating && rating >= 1 && rating <= 5)
        {
            return rating;
        }

        cout << "Invalid input! Enter a rating between 1 and 5.\n";

        cin.clear();
        cin.ignore(numeric_limits<streamsize>::max(), '\n');
    }
}
