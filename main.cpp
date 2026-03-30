#include <iostream>

#include "src/slide.hpp"

#include <iostream>


using namespace std;

void printArray(int arr[], int size)
{
  cout << "[";
  for (int i = 0; i < size; i++)
  {
    cout << arr[i];
    if (i != size - 1)
      cout << ", ";
  }
  cout << "]" << endl;
}

int main()
{
  int arr1[] = {1, 2, 3, 4, 5};
  arrayShift(arr1, 5, 1);
  printArray(arr1, 5);
  arrayShift(arr1, 5, 1);
  printArray(arr1, 5);
  arrayShift(arr1, 5, 1);
  printArray(arr1, 5);

  int arr2[] = {1, 2, 3, 4, 5};
  arrayShift(arr2, 5, 3);
  printArray(arr2, 5);
  arrayShift(arr2, 5, 3);
  printArray(arr2, 5);
  arrayShift(arr2, 5, 3);
  printArray(arr2, 5);

  int arr3[] = {1, 2, 3};
  arrayShift(arr3, 3, 3);
  printArray(arr3, 3);

  int arr4[] = {1, 2, 3};
  arrayShift(arr4, 3, 4);
  printArray(arr4, 3);

  return 0;
}
