#include <iostream>
using namespace std;
int main()
{
    int n, i;
    float grade[50], credit[50];
    float totalCredits = 0;
    float totalGradePoints = 0;
    float gpa, cgpa;
    cout << "===== CGPA CALCULATOR =====" << endl;
    cout << "Enter the number of courses: ";
    cin >> n;
    for (i = 0; i < n; i++)
    {
        cout << "\nEnter details for Course " << i + 1 << endl;
        cout << "Enter Grade Point: ";
        cin >> grade[i];
        cout << "Enter Credit Hours: ";
        cin >> credit[i];
        totalCredits = totalCredits + credit[i];
        totalGradePoints = totalGradePoints +
                           (grade[i] * credit[i]);
    }
    gpa = totalGradePoints / totalCredits;
    cgpa = gpa;
    cout << "\n===== COURSE DETAILS =====" << endl;
    for (i = 0; i < n; i++)
    {
        cout << "Course " << i + 1
             << " - Grade: " << grade[i]
             << " Credit: " << credit[i] << endl;
    }
    cout << "\nTotal Credits: " << totalCredits << endl;
    cout << "Total Grade Points: " << totalGradePoints << endl;
    cout << "\nSemester GPA: " << gpa << endl;
    cout << "Overall CGPA: " << cgpa << endl;
    return 0;
}
