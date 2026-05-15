// TASK#01 GPA CALCUALTOR
#include <iostream>
#include <iomanip>
using namespace std;

int main()
{
    int numCourses;
    string courseName;
    char grade;
    int creditHours;

    float gradePoint;
    float totalCredits = 0;
    float totalGradePoints = 0;

    float previousCGPA, previousCredits;
    float semesterGPA, overallCGPA;

    cout << "===== CGPA CALCULATOR =====\n";

    cout << "Enter number of courses: ";
    cin >> numCourses;

    cout << "Enter Previous CGPA: ";
    cin >> previousCGPA;

    cout << "Enter Previous Completed Credit Hours: ";
    cin >> previousCredits;

    string courseNames[100];
    char grades[100];
    int credits[100];
    float gradePoints[100];

    for (int i = 0; i < numCourses; i++)
    {
        cout << "\nCourse " << i + 1 << endl;

        cout << "Enter Course Name: ";
        cin >> courseNames[i];

        cout << "Enter Grade (A/B/C/D/F): ";
        cin >> grades[i];

        cout << "Enter Credit Hours: ";
        cin >> credits[i];

        switch (grades[i])
        {
            case 'A':
            case 'a':
                gradePoints[i] = 4.0;
                break;

            case 'B':
            case 'b':
                gradePoints[i] = 3.0;
                break;

            case 'C':
            case 'c':
                gradePoints[i] = 2.0;
                break;

            case 'D':
            case 'd':
                gradePoints[i] = 1.0;
                break;

            default:
                gradePoints[i] = 0.0;
        }

        totalCredits += credits[i];
        totalGradePoints += gradePoints[i] * credits[i];
    }

    semesterGPA = totalGradePoints / totalCredits;

    overallCGPA =
        ((previousCGPA * previousCredits) + totalGradePoints)
        / (previousCredits + totalCredits);

    cout << fixed << setprecision(2);

    cout << "\n===== RESULT =====\n";

    for (int i = 0; i < numCourses; i++)
    {
        cout << courseNames[i]
             << " | Grade: " << grades[i]
             << " | Credits: " << credits[i]
             << endl;
    }

    cout << "\nSemester GPA: " << semesterGPA << endl;
    cout << "Overall CGPA: " << overallCGPA << endl;

    return 0;
}