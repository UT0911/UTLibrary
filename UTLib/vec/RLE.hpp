#pragma once

#include <vector>
#include <string>

using namespace std;

namespace UTLib
{

    template <typename T>
    vector<pair<T, int>> RLE(const vector<T> &A)
    {
        int cnt = 1;
        int len = A.size();
        vector<pair<T, int>> data;

        for (int i = 1; i < len; i++)
        {
            if (A[i - 1] != A[i])
            {
                data.push_back({A[i - 1], cnt});
                cnt = 1;
            }
            else
            {
                cnt++;
            }
        }
        data.push_back({A[len - 1], cnt});
        return data;
    }

    vector<pair<char, int>> RLE2(const string &S)
    {
        int cnt = 1;
        int len = S.size();
        vector<pair<char, int>> data;

        for (int i = 1; i < len; i++)
        {
            if (S[i - 1] != S[i])
            {
                data.push_back({S[i - 1], cnt});
                cnt = 1;
            }
            else
            {
                cnt++;
            }
        }
        data.push_back({S[len - 1], cnt});
        return data;
    }

}