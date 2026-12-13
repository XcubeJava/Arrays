#include <iostream>
#include <string>
#include <io.h>
#include <fcntl.h>

void task1()
{
    const int size = 5;
    int arr[size];

    std::wcout << L"Введи " << size << L" числа:\n";
    for (int i = 0; i < size; i++)
    {
        std::wcin >> arr[i];
    }

    std::wcout << L"Массив: ";
    for (int i = 0; i < size; i++)
    {
        std::wcout << arr[i] << L" ";
    }
    std::wcout << L"\n\n";
}

void task2()
{
    const int size = 10;
    int arr[size];
    int sum = 0;

    for (int i = 0; i < size; i++)
    {
        arr[i] = rand() % 100;
        sum += arr[i];
    }

    std::wcout << L"Массив: ";
    for (int i = 0; i < size; i++)
    {
        std::wcout << arr[i] << L" ";
    }

    std::wcout << L"\nСумма = " << sum << L"\n";
    std::wcout << L"Среднее = " << (double)sum / size << L"\n\n";
}

void task3()
{
    const int size = 10;
    int arr[size];

    for (int i = 0; i < size; i++)
    {
        arr[i] = rand() % 100 - 50;
    }

    std::wcout << L"Массив: ";
    for (int i = 0; i < size; i++)
    {
        std::wcout << arr[i] << L" ";
    }

    int min = arr[0];
    int max = arr[0];

    for (int i = 1; i < size; i++)
    {
        if (arr[i] < min) min = arr[i];
        if (arr[i] > max) max = arr[i];
    }

    std::wcout << L"\nМинимум = " << min << L"\n";
    std::wcout << L"Максимум = " << max << L"\n\n";
}

void task4()
{
    const int size = 10;
    int arr[size];
    int even = 0;
    int odd = 0;

    for (int i = 0; i < size; i++)
    {
        arr[i] = rand() % 100;
    }

    std::wcout << L"Массив: ";
    for (int i = 0; i < size; i++)
    {
        std::wcout << arr[i] << L" ";
    }

    for (int i = 0; i < size; i++)
    {
        if (arr[i] % 2 == 0) even++;
        else odd++;
    }

    std::wcout << L"\nЧётных = " << even << L"\n";
    std::wcout << L"Нечётных = " << odd << L"\n\n";
}

void task5()
{
    const int size = 8;
    int arr[size];

    for (int i = 0; i < size; i++)
    {
        arr[i] = rand() % 100;
    }

    std::wcout << L"Было: ";
    for (int i = 0; i < size; i++)
    {
        std::wcout << arr[i] << L" ";
    }

    for (int i = 0; i < size / 2; i++)
    {
        int temp = arr[i];
        arr[i] = arr[size - 1 - i];
        arr[size - 1 - i] = temp;
    }

    std::wcout << L"\nСтало: ";
    for (int i = 0; i < size; i++)
    {
        std::wcout << arr[i] << L" ";
    }
    std::wcout << L"\n\n";
}

int main()
{
    _setmode(_fileno(stdin), _O_U16TEXT);
    _setmode(_fileno(stdout), _O_U16TEXT);

    srand(time(NULL));

    std::wstring title = L"Массивы";
    std::wcout << title << L"\n\n";

    task1();
    task2();
    task3();
    task4();
    task5();

    return 0;
}