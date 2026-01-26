#include<iostream>
using namespace std;

struct student
{
    long long no;
    int num;
};


long long max(student* cla, int n)
{
    if (n <= 0) return 0; 

    int maxScore = cla[0].num;
    long long maxScoreNo = cla[0].no;

    for (int i = 1; i < n; i++)
    {
        if (cla[i].num > maxScore)
        {
            maxScore = cla[i].num;
            maxScoreNo = cla[i].no;
        }
    }
    return maxScoreNo;
}

int main()
{
    student rg2505[5] = { {8209250501, 55},
                          {8209250502, 61},
                          {8209250503, 76},
                          {8209250504, 80},
                          {8209250505, 68} };
    cout << "成绩最好的人的学号是：" << max(rg2505, 5) << endl;
    return 0;
}