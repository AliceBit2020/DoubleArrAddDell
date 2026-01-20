#pragma once


#include<windows.h>
#include <iostream>

using namespace std;

template <typename T>
void Init(T** ptr, int row, int col)/////   int, double...
{
    for (int i = 0; i < row; i++)
    {

        for (int j = 0; j < col; j++)
            ptr[i][j] = i * j; 
    }
    cout << "template" << endl;

}

template <typename T>
void DelRowByIndex(T**& ptr, int ind_row, int& row)
{

    if (ind_row >= row || ind_row < 0 ||  row <= 0  || ptr == nullptr)
    {
        return;
    }

    delete[]  ptr[ind_row];
    row--;
    T** temp = new T* [row];

    int k = 0;
    for (int i = 0; i < row; i++)
    {
        if (i == ind_row)
        {
            k = 1;
        }
        temp[i] = ptr[i + k];
    }

    delete[] ptr;
    ptr = temp;
}




void Init(int** ptr, int row, int col);
void Init(char** ptr, int row, int col);////   спецификация

void InitRand(int** ptr, int row, int col, int min, int max);
void InitCin(int** ptr, int row, int col);


/////Передача двовимірного масиву у функцію  для роботи з елементами масиву : вивести на екран елементи, ініціалізувати..
//void Init(int** ptr, int row, int col);

template <typename T>
void Out(T** ptr, int row, int col)
{
    cout << endl;
    for (int i = 0; i < row; i++)
    {
        for (int j = 0; j < col; j++)

            cout << ptr[i][j] << "\t";
        cout << endl;

    }
}



//////Будемо перестворювати масив:  додати строку, видалити строку  , тому двовимірний масив int** передаємо за посиланням &
void AddRow(int**& ptr, int* add_row, int& row);

void Copy(int** ptr_old,int** ptr_new,  int row_old, int col_old);
void Copy_s(int** ptr_old, int** ptr_new, int row_old, int col_old, int row_new, int col_new);  ///// create //definition

void DelLast(int**& ptr, int& row);


void Free(int**& ptr, int& row, int& col);


