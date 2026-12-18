#include <iostream>
using namespace std;

int main()
{
	setlocale(LC_ALL, "Russian");
	int arr[2][3];
	int sums[2] = {0};
	for (int i = 0; i < 2; ++i)
	{
		cout << "Введите оценки " << i + 1 << "-го студента\n";
		for (int j = 0; j < 3; ++j)
		{
			cin >> arr[i][j];
			if (arr[i][j] < 0 || arr[i][j] > 10)
			{
				cout << "Ошибка: оценка должна быть от 0 до 10. Повторите ввод.\n";
				j--;
				continue;
			}
			sums[i] += arr[i][j];
		}
	}
	cout << "Сумма оценок первого студента: " << sums[0] << "\n";
	cout << "Сумма оценок второго студента: " << sums[1];
}