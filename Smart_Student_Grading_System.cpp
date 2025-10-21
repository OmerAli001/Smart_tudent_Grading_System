#include <iostream>
#include <vector>
#include <string>
#include <fstream>
using namespace std;
int main ()
{
    int choice;
    vector<string> names;
    vector<float> marksList;
    vector<string> results;

    ofstream file("students.txt", ios::app); // فتح الملف للإضافة

    do {
        start:
        string name, result;
        float marks, pass;

        cout << "\nEnter student name: ";
        cin >> name;
        cout << "Enter marks: ";
        cin >> marks;

        if (marks <= 100 && marks >= 90)
            result = "Grade A";
        else if (marks <= 90 && marks > 80)
            result = "Very good";
        else if (marks <= 80 && marks > 70)
            result = "Good";
        else if (marks <= 70 && marks > 60)
            result = "Average";
        else if (marks <= 60 && marks >= 50)
            result = "Axerimliy";
        else if (marks < 50 && marks >= 47)
        {
            result = "Below Average";
            pass = 50 - marks;
        }
        else if (marks < 47 && marks >= 0)
            result = "Failed";
        else if (marks > 100 || marks < 0)
        {
            cout << "Invalid input" << endl;
            goto start;
        }
        else
        {
            cout << "Invalid input" << endl;
            goto start;
        }

        cout << result << endl;

        // حفظ البيانات في الذاكرة والملف
        names.push_back(name);
        marksList.push_back(marks);
        results.push_back(result);

        file << "Name: " << name << " | Marks: " << marks << " | Result: " << result << endl;

        cout << "\nChoose next action:\n";
        cout << "1 - Add another student\n";
        cout << "2 - Show all student list\n";
        cout << "3 - Exit program\n";
        cout << "Your choice: ";
        cin >> choice;

        if (choice == 2)
        {
            cout << "\n===== Student Records =====" << endl;
            for (size_t i = 0; i < names.size(); i++)
            {
                cout << "Name: " << names[i]
                     << " | Marks: " << marksList[i]
                     << " | Result: " << results[i] << endl;
            }
            cout << endl;
            choice = 1; // للعودة إلى إدخال طالب جديد بعد العرض
        }

        else if (choice == 3)
        {
            char confirm;
            cout << "Are you sure you want to exit? (y/n): ";
            cin >> confirm;
            if (confirm == 'y' || confirm == 'Y')
                break; // تأكيد الخروج
            else
                choice = 1; // الرجوع للإدخال
        }

    } while (choice == 1);

    file.close();

    cout << "\nProgram ended successfully.\n";

    return 0;
}
