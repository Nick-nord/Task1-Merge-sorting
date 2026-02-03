// Задача 1. Сортировка слиянием.cpp : Этот файл содержит функцию "main". Здесь начинается и заканчивается выполнение программы.
//

#include <iostream>
#include <vector>
#include <algorithm>

void merge_sort(int* arr, int size);

int main()
{
    
    int arr[] = { 24, 66, 20, 79, 30, 16, 19, 62, 94, 59, 0, 7, 59, 90, 84, 60, 95, 62 };
    int size = std::size(arr);
    std::cout << "Original array: ";
    for (int i = 0; i < size; i++)
    {
        std::cout << arr[i] << " ";
    }
    std::cout << std::endl;
    merge_sort(arr, size);

    return EXIT_SUCCESS;
}

void merge_sort(int* arr, int size)
{
    if (size == 1) return;
    else
    {
        int size1 = size / 2;
        int size2 = size - size1;

        std::vector<int> arr1(size1);
        std::vector<int> arr2(size2);

        int i = 0;
        int j = 0;
        int k = 0;

        for (i = 0; i < size1; i++)
        {
            arr1[i] = arr[i];
        }
        for (j = 0; j < size2; j++)
        {
            arr2[j] = arr[j + size1];
        }
        std::sort(arr1.begin(), arr1.end());
        std::sort(arr2.begin(), arr2.end());

        i = 0;
        j = 0;
        k = 0;

        while ((i < size1) && (j < size2)) 
        {
            if (arr1[i] <= arr2[j]) 
            {
                arr[k] = arr1[i];
                i++;
            }
            else 
            {
                arr[k] = arr2[j];
                j++;
            }
            k++;
        }

        while (i < size1) 
        {
            arr[k] = arr1[i];
            i++;
            k++;
        }

        while (j < size2) 
        {
            arr[k] = arr2[j];
            j++;
            k++;
        }
        
        std::cout << "Sorted array  : ";
        for (k = 0; k < size; k++)
        {
            std::cout << arr[k] << " ";
        }
    }
}

// Запуск программы: CTRL+F5 или меню "Отладка" > "Запуск без отладки"
// Отладка программы: F5 или меню "Отладка" > "Запустить отладку"

// Советы по началу работы 
//   1. В окне обозревателя решений можно добавлять файлы и управлять ими.
//   2. В окне Team Explorer можно подключиться к системе управления версиями.
//   3. В окне "Выходные данные" можно просматривать выходные данные сборки и другие сообщения.
//   4. В окне "Список ошибок" можно просматривать ошибки.
//   5. Последовательно выберите пункты меню "Проект" > "Добавить новый элемент", чтобы создать файлы кода, или "Проект" > "Добавить существующий элемент", чтобы добавить в проект существующие файлы кода.
//   6. Чтобы снова открыть этот проект позже, выберите пункты меню "Файл" > "Открыть" > "Проект" и выберите SLN-файл.

   