#include "dates.h"
// вис. год
bool VY(int y)
{
    if (y % 4 == 0 && y % 100 != 0)
        return true;
    return false;
}
// количество дней в месяце
int KolD(int m, int y)
{
    if (m == 1 or m == 3 or m == 5 or m == 7 or m == 8 or m == 10 or m == 12)
        return 31;
    if (m == 4 or m == 6 or m == 9 or m == 11)
        return 30;
    if (m == 2)
    {
        if (VY(y))
            return 29;
        else
            return 28;
    }
    return 0;
}
// правильность даты
bool prove(int d, int m, int y)
{
    if (y < 1)
        return false;
    if (m < 1 or m > 12)
        return false;
    if (d < 1 or d > KolD(m, y))
        return false;
    return true;
}
// вчера
void yesterday(int& d, int& m, int& y)
{
    d--;
    if (d == 0)
    {
        m--;
        if (m == 0)
        {
            m = 12;
            y--;
        }
        d = KolD(m, y);
    }
}
// завтра
void Tomorrow(int& d, int& m, int& y)
{
    d++;
    if (d > KolD(m, y))
    {
        d = 1;
        m++;
        if (m > 12)
        {
            m = 1;
            y++;
        }
    }
}
// день недели
int dow(int d, int m, int y)
{
    int a, newY, newM;
    a = (14 - m) / 12;
    newY = y - a;
    newM = m + 12 * a - 2;
    return (7000 + (d + newY + newY / 4 -
        newY / 100 + newY / 400 + (31 * newM) / 12)) % 7;
}