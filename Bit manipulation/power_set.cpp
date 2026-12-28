#include <iostream>
#include <vector>

using namespace std;

void power_set(vector<int> num_list, int size, int total_set)
{
    vector<vector<int>> answer_list;

    for (int num = 0; num < total_set; num++)
    {
        vector<int> answer;
        for (int i = 0; i < size; i++)
        {   
            if (num & (1 << i))
                answer.push_back(num_list[i]);
        }

        answer_list.push_back(answer);
    }
    cout << "THIS IS MY POWER_SET (SUBSET): ";
    for (int i = 0; i < total_set; i++)
    {
        cout << "{ ";
        for (int j = 0; j < answer_list[i].size(); j++)
        {
            cout << answer_list[i][j] << " ";
        }
        cout << "}  ";
        cout << endl;
    }
}

int main()
{
    int total_num;
    cout << "ENTER THE VALUE OF NUMBER: ";
    cin >> total_num;
    vector<int> vector_list(total_num);

    int total_set = 1 << total_num; // 2^n

    cout << "ENETR THE ELEMENT OF VECTOR_LIST: ";
    for (int i = 0; i < total_num; i++)
    {
        cin >> vector_list[i];
    }

    power_set(vector_list, total_num, total_set);
}
