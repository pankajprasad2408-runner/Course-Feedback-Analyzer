#include <iostream>
#include <iomanip>
#include <string>
#include <algorithm>
#include <sstream>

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

// ==========================================
// 2. COURSE CLASS
// ==========================================

class Course
{
private:
string courseName;
Feedback feedback;

public:

// Input course details and feedback
bool inputCourse()
{
    cout << "\nEnter Course Name: ";
    getline(cin >> ws, courseName);

    feedback.teaching = getRating("Teaching");
    if (feedback.teaching == 0)
        return false;

    feedback.material = getRating("Study Material");
    if (feedback.material == 0)
        return false;

    feedback.support = getRating("Faculty Support");
    if (feedback.support == 0)
        return false;

    return true;
}

// Validate rating between 1 and 5
float getRating(string aspect)
{
    float rating;
    string input;
    string extra;

    while (true)
    {
        cout << "Enter " << aspect << " Rating (1-5): ";

        if (!getline(cin, input))
        {
            return 0;
        }

        istringstream inputStream(input);

        if (inputStream >> rating && !(inputStream >> extra) &&
            rating >= 1 && rating <= 5)
        {
            return rating;
        }

        cout << "Invalid input! Enter a rating between 1 and 5.\n";
    }
}

// Calculate overall rating
float getOverallRating() const
{
    return (feedback.teaching +
            feedback.material +
            feedback.support) / 3.0f;
}

// Return course name
string getCourseName() const
{
    return courseName;
}

// Return feedback
Feedback getFeedback() const
{
    return feedback;
}

// Display course details
void displayCourse() const
{
    cout << left << setw(18) << courseName
         << right << setw(10) << fixed << setprecision(2)
         << feedback.teaching
         << setw(12) << feedback.material
         << setw(12) << feedback.support
         << setw(12) << getOverallRating()
         << endl;
}
};

// ==========================================
// 3. FEEDBACK ANALYZER CLASS
// ==========================================

class FeedbackAnalyzer
{
public:

// Function Template: Calculate Average
template <typename T>
static double calculateAverage(T arr[], int size)
{
    if (size <= 0)
        return 0;

    double sum = 0;

    for (int i = 0; i < size; i++)
    {
        sum += arr[i];
    }

    return sum / size;
}


// Function Template: Find Maximum
template <typename T>
static T findMaximum(T arr[], int size)
{
    if (size <= 0)
        return T();

    T maximum = arr[0];

    for (int i = 1; i < size; i++)
    {
        if (arr[i] > maximum)
        {
            maximum = arr[i];
        }
    }

    return maximum;
}


// Function Template: Find Minimum
template <typename T>
static T findMinimum(T arr[], int size)
{
    if (size <= 0)
        return T();

    T minimum = arr[0];

    for (int i = 1; i < size; i++)
    {
        if (arr[i] < minimum)
        {
            minimum = arr[i];
        }
    }

    return minimum;
}


// Display all courses
static void displayAllCourses(Course courses[], int n)
{
    if (n == 0)
    {
        cout << "\nNo course feedback available!\n";
        return;
    }

    cout << "\n================ COURSE FEEDBACK REPORT ================\n";

    cout << left << setw(18) << "Course"
         << right << setw(10) << "Teaching"
         << setw(12) << "Material"
         << setw(12) << "Support"
         << setw(12) << "Overall" << endl;

    cout << string(64, '-') << endl;

    for (int i = 0; i < n; i++)
    {
        courses[i].displayCourse();
    }

    cout << string(64, '-') << endl;
}


// Analyze average, maximum and minimum ratings
static void analyzeFeedback(Course courses[], int n)
{
    if (n == 0)
    {
        cout << "\nNo feedback available for analysis!\n";
        return;
    }

    float teaching[100];
    float material[100];
    float support[100];
    float overall[100];

    for (int i = 0; i < n; i++)
    {
        Feedback f = courses[i].getFeedback();

        teaching[i] = f.teaching;
        material[i] = f.material;
        support[i] = f.support;
        overall[i] = courses[i].getOverallRating();
    }

    cout << "\n=============== FEEDBACK ANALYSIS ===============\n";

    cout << fixed << setprecision(2);

    cout << "\nAspect          Average       Maximum       Minimum\n";
    cout << string(55, '-') << endl;

    cout << left << setw(16) << "Teaching"
         << right << setw(10) << calculateAverage(teaching, n)
         << setw(14) << findMaximum(teaching, n)
         << setw(14) << findMinimum(teaching, n) << endl;

    cout << left << setw(16) << "Material"
         << right << setw(10) << calculateAverage(material, n)
         << setw(14) << findMaximum(material, n)
         << setw(14) << findMinimum(material, n) << endl;

    cout << left << setw(16) << "Support"
         << right << setw(10) << calculateAverage(support, n)
         << setw(14) << findMaximum(support, n)
         << setw(14) << findMinimum(support, n) << endl;

    cout << left << setw(16) << "Overall"
         << right << setw(10) << calculateAverage(overall, n)
         << setw(14) << findMaximum(overall, n)
         << setw(14) << findMinimum(overall, n) << endl;

    cout << string(55, '-') << endl;
}


// Rank courses according to overall rating
static void rankCourses(Course courses[], int n)
{
    if (n == 0)
    {
        cout << "\nNo courses available for ranking!\n";
        return;
    }

    Course temp[100];

    for (int i = 0; i < n; i++)
    {
        temp[i] = courses[i];
    }

    // Sort in descending order
    sort(temp, temp + n,
         [](const Course& a, const Course& b)
         {
             return a.getOverallRating() > b.getOverallRating();
         });

    cout << "\n=============== COURSE RANKING ===============\n";

    cout << left << setw(10) << "Rank"
         << setw(22) << "Course"
         << setw(15) << "Rating" << endl;

    cout << string(47, '-') << endl;

    for (int i = 0; i < n; i++)
    {
        cout << left << setw(10) << i + 1
             << setw(22) << temp[i].getCourseName()
             << fixed << setprecision(2)
             << temp[i].getOverallRating() << endl;
    }
}


// Highlight aspects below target rating
static void highlightLowRatings(Course courses[], int n)
{
    if (n == 0)
    {
        cout << "\nNo feedback available!\n";
        return;
    }

    float target;
    string input;
    string extra;

    cout << "\nEnter Target Rating (1-5): ";

    while (true)
    {
        if (!getline(cin, input))
            return;

        istringstream inputStream(input);

        if (inputStream >> target && !(inputStream >> extra) &&
            target >= 1 && target <= 5)
        {
            break;
        }

        cout << "Invalid target! Enter between 1 and 5: ";
    }

    cout << "\n========== LOW RATING ANALYSIS ==========\n";

    bool lowFound = false;

    for (int i = 0; i < n; i++)
    {
        Feedback f = courses[i].getFeedback();

        cout << "\nCourse: " << courses[i].getCourseName() << endl;

        bool courseHasLowRating = false;

        if (f.teaching < target)
        {
            cout << "Teaching: " << f.teaching
                 << " [BELOW TARGET]\n";

            courseHasLowRating = true;
        }

        if (f.material < target)
        {
            cout << "Material: " << f.material
                 << " [BELOW TARGET]\n";

            courseHasLowRating = true;
        }

        if (f.support < target)
        {
            cout << "Support: " << f.support
                 << " [BELOW TARGET]\n";

            courseHasLowRating = true;
        }

        if (!courseHasLowRating)
        {
            cout << "All aspects meet the target rating.\n";
        }
        else
        {
            lowFound = true;
        }
    }

    if (!lowFound)
    {
        cout << "\nExcellent! No aspect is below the target.\n";
    }
}
};

// ==========================================
// 4. MAIN FUNCTION
// ==========================================

int main()
{
const int MAX_COURSES = 100;

Course courses[MAX_COURSES];

int courseCount = 0;
int choice = 0;
string input;
string extra;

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

    if (!getline(cin, input))
        break;

    istringstream inputStream(input);

    if (!(inputStream >> choice) || (inputStream >> extra))
    {
        cout << "\nInvalid input! Enter a number.\n";
        continue;
    }

    switch (choice)
    {
        case 1:

            if (courseCount < MAX_COURSES)
            {
                cout << "\n========== ADD COURSE FEEDBACK ==========\n";

                if (!courses[courseCount].inputCourse())
                {
                    cout << "\nInput ended before feedback was complete. Feedback was not added.\n";
                    return 0;
                }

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
