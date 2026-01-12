#pragma once


#include<windows.h>
#include <iostream>

using namespace std;

//template <typename T>
//void Init(T** ptr, int row, int col);/////   int, double...

void Init(int** ptr, int row, int col);
///void Init(char** ptr, int row, int col);////   спецификация

void InitRand(int** ptr, int row, int col, int min, int max);
void InitCin(int** ptr, int row, int col);


/////Передача двовимірного масиву у функцію  для роботи з елементами масиву : вивести на екран елементи, ініціалізувати..
//void Init(int** ptr, int row, int col);
void Out(int** ptr, int row, int col);



//////Будемо перестворювати масив:  додати строку, видалити строку  , тому двовимірний масив int** передаємо за посиланням &
void AddRow(int**& ptr, int* add_row, int& row);

void Copy(int** ptr_old,int** ptr_new,  int row_old, int col_old);
void Copy_s(int** ptr_old, int** ptr_new, int row_old, int col_old, int row_new, int col_new);  ///// create definition

void DelLast(int**& ptr, int& row);


void Free(int**& ptr, int& row, int& col);




template<typename T>
inline void Init(T** ptr, int row, int col)
{


}
