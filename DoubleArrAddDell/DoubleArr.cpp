#pragma once


#include "DoubleArr.h"


void Init(int** ptr, int row, int col)
{
    for (int i = 0; i < row; i++)
    {

        for (int j = 0; j < col; j++)
            ptr[i][j] = i * j;////65  
    }
    cout << "INT " << endl;
}

void Init(char** ptr, int row, int col)
{
    for (int i = 0; i < row; i++)
    {

        for (int j = 0; j < col; j++)
            ptr[i][j] = 0;
    }
}

void InitRand(int** ptr, int row, int col, int min, int max)
{
    srand(0);
    for (int i = 0; i < row; i++)
    {

        for (int j = 0; j < col; j++)
            ptr[i][j] = min + rand() % (max - min + 1);

    }
}

void InitCin(int** ptr, int row, int col)
{

}

//void Out(int** ptr, int row, int col)
//{
//    cout << endl;
//    for (int i = 0; i < row; i++)
//    {
//        for (int j = 0; j < col; j++)
//
//            cout << ptr[i][j] << "\t";
//        cout << endl;
//
//    }
//}

void AddRow(int**& ptr, int* add_row, int& row)

{
    row++;///////увеличиваем кол-во строк
    int** temp = new int* [row];///////віделяем новій массив указателей
    for (int i = 0; i < row - 1; i++)
    {

        temp[i] = ptr[i];///////переписіваем указатели на целую строку а не каждій елемент!!!!!!!!!!!!!//
    }
    temp[row - 1] = add_row;/////в последний указатель расширенного массива передаем строку внешнюю которую хотим добавить

    delete[]ptr;
    ptr = temp;

}

void Copy(int** ptr_old, int** ptr_new,  int row_old,int col_old)
{
    for (int j = 0; j < row_old; j++)
        for (int i = 0; i < col_old; i++)
            ptr_new[j][i] = ptr_old[j][i];
}

void DelLast(int**& ptr, int& row)
{
    delete[]ptr[row - 1];///// видалення з пам'яті останньої вітки
    row--;
    int** temp = new int* [row];
    for (int i = 0; i < row; i++)
    {

        temp[i] = ptr[i];
    }


    delete[]ptr;
    ptr = temp;
}

void Free(int**& ptr, int& row, int& col)
{

    for (int i = 0; i < row; i++)
        delete[]  ptr[i];//////видаляємо кінцеві вітки 


    delete[] ptr;/////видаляємо масив вказівників

    ptr = nullptr;

    row = 0;
    col = 0;
}
