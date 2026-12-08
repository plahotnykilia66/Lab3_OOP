#include<iostream>
#include<windows.h>
#include "Cursor.h"
using namespace std;
int main()
{
	int ask, a, b;
	SetConsoleCP(65001);
	SetConsoleOutputCP(65001);

	cout << "--- Демонстрація конструкторів ---\n";
	Cursor c1; // за замовчуванням
	c1.Display();
	Cursor c2(10, 20); // з координатами
	c2.Display();
	Cursor c3(3, 7, vertical, 12); // з усіма параметрами
	c3.Display();
	Cursor c4(c3); // копія c3
	c4.Display();

	cout << "\nЗмінюємо копію, оригінал не змінюється:\n";
	c4.SetCordinates(50, 60);
	c3.Display();
	c4.Display();

	cout << "\n--- Робота з курсором ---\n";
	Cursor c;

	cout << "Початковий стан курсора\n";
	c.Display();
	c.Read();
	c.Display();
	cout << "Якщо хочете змінити кординати напишіть 1\n";
	cin >> ask;
	if (ask == 1) {
		cout << "Введіть нове значення кординату X( значення більше 0)" << endl;
		cin >> a;
		cout << "Введіть нове значення кординату Y( значення більше 0)" << endl;
		cin >> b;
		c.SetCordinates(a, b);
		c.Display();
	}
	cout << "\nВикликаємо метод гасіння:" << endl;
	c.Hide();
	c.Display();
	c.Restoration();

	cout << "Остання перевірка методів" << endl;
	c.ChangeShape(vertical);
	c.SetSize(12);
	c.Display();
}
