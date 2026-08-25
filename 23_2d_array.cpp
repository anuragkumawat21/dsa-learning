#include <iostream>
using namespace std;

pair<int, int> linearSearch(int matrix[][3], int rows, int cols, int key)
{
    // pair <int,int> p={-1,-1};
    for (int i = 0; i < rows; i++)
    {
        for (int j = 0; j < cols; j++)
        {
            if (matrix[i][j] == key)
                return {i, j};
        }
    }
    return {-1, -1};
}

int maxSum(int matrix[][3], int rows, int cols)
{
    int maxSum = INT32_MIN;
    for (int i = 0; i < rows; i++)
    {
        int currSum = 0;
        for (int j = 0; j < cols; j++)
        {
            currSum += matrix[j][i];
        }
        maxSum = max(maxSum, currSum);
    }

    return maxSum;
}

int diagonalSum(int matrix[][4], int n){ // O(n)    
    int sum=0;
    for(int i=0, j=n-1; i<n; i++,j--){
        sum += matrix[i][i];

        if(i!=j) sum+=matrix[i][j];
    }
    return sum;
}

int main()
{

    int matrix[4][4] = {{1, 2, 3,4},
                        {5, 6, 7,8},
                        {9, 10, 11,12},
                        {13,14,15,16}};
    int rows = 4, cols = 4;
    // matrix[2][1] =18;
    // cout<<matrix[2][1];
    // pair<int, int> p = linearSearch(matrix, rows, cols, 131);
    // cout << p.first << " " << p.second;
    // cout<<maxSum(matrix,rows,cols);
    cout<<diagonalSum(matrix,cols);

    return 0;
}
