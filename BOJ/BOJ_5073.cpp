#include <iostream>
#include <algorithm>
using namespace std;

int main()
{
    ios::sync_with_stdio(false);
    cin.tie(NULL);
    cout.tie(NULL);

    int edge[3];
    while(1)
    {
        cin >> edge[0] >> edge[1] >> edge[2];
        if (edge[0] == 0 && edge[1] == 0 && edge[2] == 0){
        //종료 조건
            return 0;
        }

        sort(edge, edge + 3);
        if (edge[0] + edge[1] <= edge[2]){
        //삼각형의 조건을 만족하지 못하는 경우
            cout << "Invalid\n";
        }
        else if (edge[0] == edge[1] && edge[1] == edge[2]){
        //세 변의 길이가 모두 같은 경우
            cout << "Equilateral\n";
        }
        else if (edge[0] == edge[1] || edge[1] == edge[2]){
        //두 변의 길이만 같은 경우: 삼각형 
            cout << "Isosceles\n";
        }
        else{
            cout << "Scalene\n";
        }
    }
}