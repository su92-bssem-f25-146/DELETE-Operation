#include <iostream>
#include <fstream>
using namespace std;

int main()
{
    ifstream file("students.txt");
    ofstream temp("temp.txt");

    if (!file || !temp)
    {
        cout << "Error opening file.";
        return 0;
    }

    int deleteRoll;

    cout << "Enter Roll No to Delete: ";
    cin >> deleteRoll;

    int roll;
    string name;
    float marks;

    bool found = false;

    while (file >> roll >> name >> marks)
    {
        if (roll == deleteRoll)
        {
            found = true;
            continue;
        }

        temp << roll << " " << name << " " << marks << endl;
    }

    file.close();
    temp.close();

    remove("students.txt");
    rename("temp.txt", "students.txt");

    if (found)
        cout << "Record Deleted Successfully.";
    else
        cout << "Roll No Not Found.";

    return 0;
}

