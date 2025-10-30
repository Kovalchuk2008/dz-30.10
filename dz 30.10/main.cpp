#include <iostream>

using namespace std;

class Point
{
    int x, y;
public:
    Point() {}
    Point(int a, int b)
    {
        if (a < 0 || b < 0)
        {
            throw "X < 0 || Y < 0";
        }
        x = a;
        y = b;
    }
    // Добавить методы SetX, SetY
    // Если в параметре отрицательные значение - генерируем исключение -1 (throw -1)
    // Создаем catch (int a) {}
    // Показать результат работы

    void SetX(int a)
    {
        if (a < 0)
        {
            throw - 1;
        }
        x = a;
    }


    void SetY(int b)
    {
        if (b < 0)
        {
            throw - 1;
        }
        y = b;
    }

};

int main()
{
    try
    {
        Point obj1(1, 2);
        Point obj2(-10, 4);

        obj1.SetX(5);
        obj1.SetY(10);
        obj1.SetX(-3);


        cout << "After throw\n";
    }
    catch (const char* str)
    {
        cout << "Catch exception " << str << endl;
    }
    catch (...)
    {
        cout << "Catch exception int " << endl;
    }
    return 0;
}