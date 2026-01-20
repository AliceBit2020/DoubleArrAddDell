#include<windows.h>
#include <iostream>
#include "DoubleArr.h"

using namespace std;




int main()
{
    setlocale(LC_ALL, "ru");

    int row1 = 4;
    int col1 = 3;
    double** ptrrD = new double* [row1];
    for (int i = 0; i < row1; i++)
        ptrrD[i] = new double[col1];


    Init(ptrrD, row1, col1);
    Out(ptrrD, row1, col1);

    DelRowByIndex(ptrrD, 2, row1);
    Out(ptrrD, row1, col1);





    // Двумерный динамический  массив указателей
    int row = 4;
    int col = 3;
    int** ptrr = new int* [row];//


    for (int i = 0; i < row; i++)
        ptrr[i] = new int[col];/////каждый указатель массива направляем на динамическую память//

    Init(ptrr, row, col);
    Out(ptrr, row, col);


    int* row_to_add = new int[col] {55, 555, 5555};

    AddRow(ptrr, row_to_add, row);
    Out(ptrr, row, col);


    //DelLast(ptrr, row);
    //Out(ptrr, row, col);

    /*int row_new =10;
    int col_new = 3;
    int** ptrr_new = new int* [row_new];
    for (int j = 0; j < row_new; j++)
        ptrr_new[j] = new int[col_new] {};


    Copy(ptrr, ptrr_new, row, col);
    Out(ptrr_new, row_new, col_new);*/

    //int* new_line = new int[col_new] {99,99,99};


   /* int* add_row = new int[col];
    for (int j = 0; j < col; j++)
        add_row[j] = 111;

    AddRow(ptrr, add_row, row);
    Out(ptrr, row, col);*/





}





