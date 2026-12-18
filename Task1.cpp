#include <iostream>
using namespace std;

int main()
{
    setlocale(LC_ALL, "Russian");
    int arr[5];
    int sum = 0;
    cout << "Введите пять оценок\n";
    for (int i = 0; i <= 4; i++)
    {
        cin >> arr[i];
        if (arr[i] < 0 || arr[i] > 10)
        {
            cout << "Ошибка: оценка должна быть от 0 до 10. Повторите ввод.\n";
            i--;    
            continue;
        }

        sum +=arr[i];
 
    }
    cout << "Сумма: " << sum << "\n";
    cout << "Среднее арифметическое: " << static_cast<double>(sum) / 5;

}
