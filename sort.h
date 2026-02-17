#ifndef SORT_H
#define SORT_H

#include <vector>
#include <string>

using namespace std;

void bubbleSort(vector<int>& arr);
void quickSort(vector<int>& arr, int low, int high);
int partition(vector<int>& arr, int low, int high);
void insertionSort(vector<int>& arr);
void printArray(const vector<int>& arr, const string& message);

#endif