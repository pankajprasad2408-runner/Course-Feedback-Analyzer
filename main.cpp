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

int main()
{
const int MAX_COURSES = 100;

Course courses[MAX_COURSES];

int courseCount = 0;
int choice;

cout << "\n";
cout << "==============================================\n";
cout << "       STUDENT FEEDBACK ANALYSIS SYSTEM       \n";
cout << "==============================================\n";

do
{
    cout << "\n\n=============== MAIN MENU ===============\n";

    cout << "1. Add Course Feedback\n";
    cout << "2. Display All Courses\n";
    cout << "3. Analyze Feedback\n";
    cout << "4. Rank Courses\n";
    cout << "5. Highlight Low Ratings\n";
    cout << "6. Exit\n";

    cout << "\nEnter your choice: ";

    if (!(cin >> choice))
    {
        cout << "\nInvalid input! Enter a number.\n";

        cin.clear();
        cin.ignore(numeric_limits<streamsize>::max(), '\n');

        continue;
    }

    switch (choice)
    {
        case 1:

            if (courseCount < MAX_COURSES)
            {
                cout << "\n========== ADD COURSE FEEDBACK ==========\n";

                courses[courseCount].inputCourse();

                courseCount++;

                cout << "\nFeedback added successfully!\n";
            }
            else
            {
                cout << "\nCourse storage is full!\n";
            }

            break;


        case 2:

            FeedbackAnalyzer::displayAllCourses(courses, courseCount);

            break;


        case 3:

            FeedbackAnalyzer::analyzeFeedback(courses, courseCount);

            break;


        case 4:

            FeedbackAnalyzer::rankCourses(courses, courseCount);

            break;


        case 5:

            FeedbackAnalyzer::highlightLowRatings(courses, courseCount);

            break;


        case 6:

            cout << "\nThank you for using Student Feedback Analyzer!\n";

            break;


        default:

            cout << "\nInvalid choice! Please try again.\n";
    }

}
while (choice != 6);

return 0;

}
