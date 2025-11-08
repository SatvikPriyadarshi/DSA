#include <iostream>

using namespace std;
int isPossible(int arr[], int n, int m, int mid)
{
    int studentCount = 1;
    int pageSum = 0;
    int flse = 0; 
    for (int i = 0; i < n; i++)
    {
        if (pageSum + arr[i] < mid)
        {
            pageSum = pageSum + arr[i];
        }
        else
        {
            studentCount++;
            if (studentCount > m || arr[i] > mid)
            {
                return flse;
            }
            pageSum = arr[i];
        }

    }
    return flse =1;
}

int alloCateBooks(int arr[], int n, int m)
{
    int s = 0;
    int sum = 0; // no of pages in all books
    for (int i = 0; i < n; i++)
    {
        sum = sum + arr[i];
    }
    int e = sum; // range of seach space from 0 --> no of pages in all boooks
    int mid = s + (e - s) / 2;
    int ans = 0;
    while (s < e)
    {   
        int pos = isPossible(arr, n, m , mid);
        if (pos == 1){
            ans =arr[mid];
            e = mid - 1; 
        }
        else{
            s = mid + 1; 
        } 
           mid=  s+(e-s)/2;
           }
    return ans;
}

int main()
{

    int arr[4] = {10, 20, 30, 40};

    int n = 4; // no of books in given array
    int m = 2; // no of students in given array
    int minimum = alloCateBooks(arr,n,m);
    cout<<"The minimum pages allocate is " << minimum << endl;
    return 0;
}