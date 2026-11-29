/*
한 명씩 앉을 수 있는 테이블이 행마다 W개씩 H행에 걸쳐 있을 때, 모든 참가자는 세로로 N칸 또는
가로로 M칸 이상 비우고 앉아야 한다. 즉, 다른 모든 참가자와 세로줄 번호의 차가 N보다 크거나
가로줄 번호의 차가 M보다 큰 곳에만 앉을 수 있다.
h: 행, w: 테이블 개수, n: 세로 간격, m: 가로 간격
*/

#include <iostream>
#include <cmath>
using namespace std;

int main()
{
    ios::sync_with_stdio(false);

    int h, w, n, m;
    cin >> h >> w >> n >> m;

    cout << ceil((double)h / (n + 1)) * ceil((double)w / (m + 1)) << '\n';
}