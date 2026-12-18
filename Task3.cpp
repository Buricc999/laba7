#include <iostream>
using namespace std;
int countPassed(const int a[], int n) {
    int count = 0;
    for (int i = 0; i < n; ++i)
    {
        if (a[i] >= 5) 
        {
            ++count;
        }
    }
    return count;
}

int main()
{
    setlocale(LC_ALL, "Russian");
    const int n = 5;
    int a[n];
    cout << "Добавьте числа\n";
    for (int i = 0; i < n; i++)
    {
        cin >> a[i];
        if (a[i] < 0 || a[i] > 10)
        {
            cout << "Ошибка: оценка должна быть от 0 до 10. Повторите ввод.\n";
            i--;
        }
    }
        
    cout << "Количество оценок выше или равно 5: " << countPassed(a, n);


   
    
}


