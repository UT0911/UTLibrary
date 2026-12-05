#pragma once

#include <vector>
#include <string>

using namespace std;

namespace UTLib
{

    template <typename T, typename U>
    vector<vector<T>> Rotate(const U N, const U M, const vector<vector<T>> &A, int dir)
    {
        if (dir == 0)
        {
            return A;
        }
        else if (dir == 1)
        {
            vector<vector<T>> B(M, vector<T>(N));
            for (int i = 0; i < M; i++)
            {
                for (int j = 0; j < N; j++)
                {
                    B[i][j] = A[N - 1 - j][i];
                }
            }
            return B;
        }
        else if (dir == 2)
        {
            vector<vector<T>> B(N, vector<T>(M));
            for (int i = 0; i < N; i++)
            {
                for (int j = 0; j < M; j++)
                {
                    B[i][j] = A[N - 1 - i][M - 1 - j];
                }
            }
            return B;
        }
        else if (dir == 3)
        {
            vector<vector<T>> B(M, vector<T>(N));
            for (int i = 0; i < M; i++)
            {
                for (int j = 0; j < N; j++)
                {
                    B[i][j] = A[j][M - 1 - i];
                }
            }
            return B;
        }
    }

    template <typename T>
    vector<string> Rotate(const T N, const T M, const vector<string> &A, int dir)
    {
        if (dir == 0)
        {
            return A;
        }
        else if (dir == 1)
        {
            vector<string> B(M, string(N, '.'));
            for (int i = 0; i < M; i++)
            {
                for (int j = 0; j < N; j++)
                {
                    B[i][j] = A[N - 1 - j][i];
                }
            }
            return B;
        }
        else if (dir == 2)
        {
            vector<string> B(N, string(M, '.'));
            for (int i = 0; i < N; i++)
            {
                for (int j = 0; j < M; j++)
                {
                    B[i][j] = A[N - 1 - i][M - 1 - j];
                }
            }
            return B;
        }
        else if (dir == 3)
        {
            vector<string> B(M, string(N, '.'));
            for (int i = 0; i < M; i++)
            {
                for (int j = 0; j < N; j++)
                {
                    B[i][j] = A[j][M - 1 - i];
                }
            }
            return B;
        }
    }

}
