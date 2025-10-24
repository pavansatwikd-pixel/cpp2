#include<iostream>
using namespace std;
class Birth
{
public:
    int dd, mm, yy;    
    // Member function to get birth date from user
    void get_date() 
	{
        cout << "Enter Date of Birth (dd mm yyyy): ";
        cin >> dd >> mm >> yy;
    }
    // Member function to display the birth date
    void show_date() 
	{
        cout << "Date of Birth: " << dd << "-" << mm << "-" << yy << endl;
    }
};
class student
{
public:
    char name[20];
    Birth dob; // 'student' class has a 'Birth' object
    char gender;    
    // Member function to get all student details
    void get_details() 
	{
        cout << "Enter Name: ";
        cin >> name;
        cout << "Enter Gender (M/F): ";
        cin >> gender;
        dob.get_date(); // Call the member function of the contained 'Birth' object
    }
    // Member function to display all student details
    void print_details() 
	{
        cout << "\n--- Student Details ---" << endl;
        cout << "Name: " << name << endl;
        cout << "Gender: " << gender << endl;
        dob.show_date(); // Call the member function of the contained 'Birth' object
    }
};
int main() 
{
    student s;
    s.get_details();   // First, get all the input
    s.print_details(); // Then, print all the output neatly
    return 0;
}
