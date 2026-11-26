#include <iostream>
using namespace std;

// Клас Date — зберігає дату (день, місяць, рік)
// та вміє переходити на наступний / попередній день
class Date
{
private:
    int day;    // день
    int month;  // місяць
    int year;   // рік

    // Допоміжний метод: повертає кількість днів у місяці m року y
    // Враховує високосний рік для лютого
    int daysInMonth(int m, int y)
    {
        switch (m)
        {
        case 4: case 6: case 9: case 11:
            return 30;
        case 2:
            // Високосний рік: ділиться на 400 або (на 4 і не на 100)
            if ((y % 400 == 0) || (y % 4 == 0 && y % 100 != 0))
                return 29;
            else
                return 28;
        default:
            return 31;
        }
    }

public:
    // Встановлення дати
    void setDate(int d, int m, int y)
    {
        day = d;
        month = m;
        year = y;
    }

    // Методи get-
    int getDay()   { return day; }
    int getMonth() { return month; }
    int getYear()  { return year; }

    // Перехід на наступний день
    void nextDay()
    {
        day++;
        if (day > daysInMonth(month, year))
        {
            day = 1;
            month++;
            if (month > 12)
            {
                month = 1;
                year++;
            }
        }
    }

    // Перехід на попередній день
    void previousDay()
    {
        day--;
        if (day < 1)
        {
            month--;
            if (month < 1)
            {
                month = 12;
                year--;
            }
            day = daysInMonth(month, year);
        }
    }

    // Зручний вивід дати у форматі ДД.ММ.РРРР
    void print()
    {
        cout << day << "." << month << "." << year;
    }
};

int main()
{
    Date date, next, previous;
    int d, m, y;

    // Введення початкової дати
    cout << "Введіть день: ";
    cin >> d;
    cout << "Введіть місяць: ";
    cin >> m;
    cout << "Введіть рік: ";
    cin >> y;

    // Ініціалізація трьох об'єктів однією датою
    date.setDate(d, m, y);
    next.setDate(d, m, y);
    previous.setDate(d, m, y);

    // Вивід початкової дати
    cout << "\nПочаткова дата: ";
    date.print();
    cout << endl;

    // Наступний день
    next.nextDay();
    cout << "Наступний день: ";
    next.print();
    cout << endl;

    // Попередній день
    previous.previousDay();
    cout << "Попередній день: ";
    previous.print();
    cout << endl;

    return 0;
}
