// JDjeugang_Pr5.cpp.cpp : This file contains the 'main' function. Program execution begins and ends there.

/*
 * Class: CMSC140 CRN21934
 * Instructor: Ethan Chen
 * Project<number>
 * Description: (Give a brief description for Project)
 * Due Date:12/4/2023
 * I pledge that I have completed the programming assignment independently.
   I have not copied the code from a student or any source.
   I have not given my code to any student.
   Print your Name here: Jean Claude Djeugang
*/


#include <iostream>
#include <string>
using namespace std;

const int ROWS = 3; 
const int COLS = 3; 
const int MIN = 1;  
const int MAX = 9;  

bool isMagicSquare(int arrayRow1[], int arrayRow2[], int arrayRow3[], int size);
bool checkRange(int arrayRow1[], int arrayRow2[], int arrayRow3[], int size, int min, int max);
bool checkUnique(int arrayRow1[], int arrayRow2[], int arrayRow3[], int size);
bool checkRowSum(int arrayrow1[], int arrayrow2[], int arrayrow3[], int size);
bool checkColSum(int arrayrow1[], int arrayrow2[], int arrayrow3[], int size);
bool checkDiagSum(int arrayrow1[], int arrayrow2[], int arrayrow3[], int size);
void fillArray(int arrayRow1[], int arrayRow2[], int arrayRow3[], int size);
void showArray(int arrayrow1[], int arrayrow2[], int arrayrow3[], int size);

int arraySum(int array[], int size);
bool checkSingleUnique(int array[], int size, bool uniqueList[]);
void showSingleArray(int array[], int size);
bool checkSingleRange(int array[], int size, int min, int max);
void fillSingleArray(int array[], int size, int rowNum);

int main()
{
    int magicArray[ROWS][COLS];
    char userInput;
    bool repeat = false;

    const string programmerName = "Jean Claude Djeugang", dueDate = "12/4/2023";
    const int assignNum = 5;

    do
    {
        repeat = false;
        fillArray(magicArray[0], magicArray[1], magicArray[2], ROWS);
        showArray(magicArray[0], magicArray[1], magicArray[2], ROWS);
        if (isMagicSquare(magicArray[0], magicArray[1], magicArray[2], ROWS))
        {
            cout << "This is a Lo Shu magic square";
        }
        else
        {
            cout << "This is not a Lo Shu magic square";
        }
        cout << "\n\n\nDo you want to try again? ";
        cin >> userInput;
        if (userInput == 'y' || userInput == 'Y')
        {
            repeat = true;
        }
    } while (repeat);

    cout << "\n\nName: " << programmerName << endl
        << "Project #: " << assignNum << endl
        << "Due Date: " << dueDate;
    return 0;
}

bool isMagicSquare(int arrayRow1[], int arrayRow2[], int arrayRow3[], int size)
{

    return checkRange(arrayRow1, arrayRow2, arrayRow3, size, MIN, MAX) &&
        checkUnique(arrayRow1, arrayRow2, arrayRow3, size) &&
        checkRowSum(arrayRow1, arrayRow2, arrayRow3, size) &&
        checkColSum(arrayRow1, arrayRow2, arrayRow3, size) &&
        checkDiagSum(arrayRow1, arrayRow2, arrayRow3, size);
}

bool checkRange(int arrayRow1[], int arrayRow2[], int arrayRow3[], int size, int min, int max)
{
    return checkSingleRange(arrayRow1, size, min, max) &&
        checkSingleRange(arrayRow2, size, min, max) &&
        checkSingleRange(arrayRow3, size, min, max);
}
bool checkUnique(int arrayRow1[], int arrayRow2[], int arrayRow3[], int size)
{
    bool uniqueList[9] = { 0 };

    return checkSingleUnique(arrayRow1, size, uniqueList) &&
        checkSingleUnique(arrayRow2, size, uniqueList) &&
        checkSingleUnique(arrayRow3, size, uniqueList);
}

void fillArray(int arrayRow1[], int arrayRow2[], int arrayRow3[], int size)
{
    fillSingleArray(arrayRow1, size, 1);
    fillSingleArray(arrayRow2, size, 2);
    fillSingleArray(arrayRow3, size, 3);
}
void showArray(int arrayrow1[], int arrayrow2[], int arrayrow3[], int size)
{
    showSingleArray(arrayrow1, size);
    showSingleArray(arrayrow2, size);
    showSingleArray(arrayrow3, size);
}

bool checkRowSum(int arrayrow1[], int arrayrow2[], int arrayrow3[], int size)
{
    return arraySum(arrayrow1, size) == arraySum(arrayrow2, size) &&
        arraySum(arrayrow2, size) == arraySum(arrayrow3, size);
}
bool checkColSum(int arrayrow1[], int arrayrow2[], int arrayrow3[], int size)
{
    int totalSum[3];

    for (int i = 0; i < size; i++)
    {
        int colArray[3] = { arrayrow1[i], arrayrow2[i], arrayrow3[i] };
        totalSum[i] = arraySum(colArray, size);
    }
    return totalSum[0] == totalSum[1] &&
        totalSum[1] == totalSum[2];
}
bool checkDiagSum(int arrayrow1[], int arrayrow2[], int arrayrow3[], int size)
{
    int diagonalOne[3] = { arrayrow1[2], arrayrow2[1], arrayrow3[0] }, diagonalTwo[3] = { arrayrow1[0], arrayrow2[1], arrayrow3[2] };

    return arraySum(diagonalOne, size) == arraySum(diagonalTwo, size);
}
int arraySum(int array[], int size)
{

    int sum = 0;
    for (int i = 0; i < size; i++)
    {
        sum += array[i];
    }
    return sum;
}

bool checkSingleUnique(int array[], int size, bool uniqueList[])
{
    for (int i = 0; i < size; i++)
    {

        if (uniqueList[array[i] - 1])
        {
            cout << "not unique";
            return false;
        }
        else
        {
            uniqueList[array[i] - 1] = true;
        }
    }
    return true;
}
void showSingleArray(int array[], int size)
{
    for (int i = 0; i < size; i++)
    {
        cout << array[i] << " ";
    }
    cout << endl;
}
bool checkSingleRange(int array[], int size, int min, int max)
{
    for (int i = 0; i < size; i++)
    {
        if (array[i] > max || array[i] < min)
            return false;
    }
    return true;
}

void fillSingleArray(int array[], int size, int rowNum)
{

    for (int j = 0; j < size; j++)
    {
        cout << "Enter the number for row " << rowNum << " and column " << j + 1 << " :";
        cin >> array[j];
    }
}