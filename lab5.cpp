#include <iostream>
#include <string>
using namespace std;

struct Student
{
    string Fio;
    int Age;
    string Group;

    Student(string fio, int age, string group)
    {
        Fio = fio;
        Age = age;
        Group = group;
    }
};

//  перегрузки 
void PrintToConsole(int value)
{
    cout << value << "\n";
}

void PrintToConsole(double value)
{
    cout << value << "\n";
}

void PrintToConsole(char value)
{
    cout << value << "\n";
}

void PrintToConsole(string value)
{
    cout << value << "\n";
}

//  1D массив 
template <typename T>
void PrintToConsole(T arr[3])
{
    cout << "arr[3]:\n";
    for (int i = 0; i < 3; i++)
    {
        cout << arr[i] << "\t";
    }
    cout << "\n";
}

// 2D массив 
template <typename T>
void PrintToConsole(T arr[3][3])
{
     cout << "arr2D[3][3]:\n";
    for (int i = 0; i < 3; i++)
    {
        for (int j = 0; j < 3; j++)
        {
            cout << arr[i][j] << "\t";
        }
        cout << "\n";
    }
}

// структура Student
void PrintToConsole(Student student)
{
    cout << "Студент:\n";
    cout << "ФИО: " << student.Fio << "\n";
    cout << "Возраст: " << student.Age << "\n";
    cout << "Группа: " << student.Group << "\n";
}

int main()
{
    int arr[3] = {1, 2, 3};

    int arr2D[3][3] =
    {
        {1, 2, 3},{4, 5, 6},{7, 8, 9}
    };

    Student student("Джурабаева Диана Алексеевна", 26, "2-МЗ-4");

    PrintToConsole(1);
    PrintToConsole(arr);
    PrintToConsole(arr2D);
    PrintToConsole(student);

    return 0;
}
