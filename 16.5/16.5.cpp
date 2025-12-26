#include <iostream>
#include <ctime>

int main()
{
    const int N = 5;
    int a[N][N];

    
    for (int i = 0; i < N; i++)
    {
        for (int j = 0; j < N; j++)
        {
            a[i][j] = i + j;
            std::cout << a[i][j] << " ";
        }
        std::cout << std::endl;
    }

    
    time_t t = time(nullptr);
    tm buf;
    localtime_s(&buf, &t);
    int day = buf.tm_mday;

    int rowIndex = day % N;

    
    int sum = 0;
    for (int j = 0; j < N; j++)
    {
        sum += a[rowIndex][j];
    }

    std::cout << "\nThe sum of the row with the index " << rowIndex << " = " << sum << std::endl;

    return 0;
}

// Run program: Ctrl + F5 or Debug > Start Without Debugging menu
// Debug program: F5 or Debug > Start Debugging menu
