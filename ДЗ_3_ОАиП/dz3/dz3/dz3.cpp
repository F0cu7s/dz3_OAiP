// DZ3 vipolnil Ermolov K.A. 25-3

#include <iostream>
#include "dates.h"
using namespace std;
int main()
{
	setlocale(0, "ru");
	int d, m, y, komanda;
	komanda = -1;
	do
	{
		cout << "Выберите функцию, которую хотите использовать:" << endl;
		cout << "1 - Проверка високосного года" << endl;
		cout << "2 - Количество дней в месяце" << endl;
		cout << "3 - Следующая дата" << endl;
		cout << "4 - Предыдущая дата" << endl;
		cout << "5 - День недели" << endl;
		cout << "0 - Выход" << endl;
		cout << "Введите номер функции: ";
		cin >> komanda;
		if (komanda == 1)
		{
			cout << "Введите год: ";
			cin >> y;
			if (y < 1)
				cout << "Ошибка! Неправильный год." << endl;
			else if (VY(y))
				cout << "Год високосный." << endl;
			else
				cout << "Год не високосный." << endl;
		}
		else if (komanda == 2)
		{
			cout << "Введите месяц: ";
			cin >> m;
			cout << "Введите год: ";
			cin >> y;
			if (m < 1 or m > 12 or y < 1)
				cout << "Ошибка! Неправильные данные." << endl;
			else
				cout << "Количество дней: "
				<< KolD(m, y) << endl;
		}
		else if (komanda == 3)
		{
			cout << "Введите день: ";
			cin >> d;
			cout << "Введите месяц: ";
			cin >> m;
			cout << "Введите год: ";
			cin >> y;
			if (prove(d, m, y))
			{
				Tomorrow(d, m, y);
				cout << "Следующая дата: "
					<< d << "." << m << "." << y << endl;
			}
			else
				cout << "Ошибка. Неправильная дата." << endl;
		}
		else if (komanda == 4)
		{
			cout << "Введите день: ";
			cin >> d;
			cout << "Введите месяц: ";
			cin >> m;
			cout << "Введите год: ";
			cin >> y;
			if (!prove(d, m, y))
				cout << "Ошибка. Неправильная дата." << endl;
			else if (d == 1 and m == 1 and y == 1)
				cout << "Предыдущая дата не поддерживается." << endl;
			else
			{
				yesterday(d, m, y);
				cout << "Предыдущая дата: "
					<< d << "." << m << "." << y << endl;
			}
		}
		else if (komanda == 5)
		{
			cout << "Введите день: ";
			cin >> d;

			cout << "Введите месяц: ";
			cin >> m;

			cout << "Введите год: ";
			cin >> y;

			if (prove(d, m, y))
			{
				cout << "День недели (0 - пнд, 6 - вс): "
					<< dow(d, m, y) << endl;
			}
			else
				cout << "Ошибка. Неправильная дата." << endl;
		}
		else if (komanda == 0)
		{
			cout << "Программа завершена." << endl;
		}
		else
		{
			cout << "Такой команды нет" << endl;
		}
	} while (komanda != 0);
	return 0;
}