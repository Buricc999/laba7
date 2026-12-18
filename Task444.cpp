#include <iostream>
using namespace std;
void addPoint(int a[][3], int rows)
{
    for (int i = 0; i < rows; ++i)
    {
        for (int j = 0; j < 3; j++)
        {
            if (a[i][j] < 10)
            {
                a[i][j] += 1;
            }


        }
    }
}
void printGrades(int a[][3], int rows)
{
    for (int i = 0; i < rows; ++i)
    {
        for (int j = 0; j < 3; ++j)
        {
            cout << a[i][j] << " ";
        }
        cout << "\n";
    }
}

    int main()
    {
        setlocale(LC_ALL, "Russian");
        const int rows = 3;
        int grades[rows][3];
        for (int i = 0; i < rows; i++)
        {
            cout << "Введите оценки в " << i << "-й строке \n";
            for (int j = 0; j < 3; ++j)
            {
                cin >> grades[i][j];
                if(grades[i][j]<0 || grades[i][j]>10)
                {
                    cout << "Ошибка ввода, повторите ввод\n";
                    j--;
                }
            }
        }
        cout << "До вызова\n";
        printGrades(grades, rows);
        addPoint(grades, rows);
        cout << "После вызова\n";
        printGrades(grades, rows);
    }

