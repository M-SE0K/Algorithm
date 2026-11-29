/*
1. 화살표를 한 칸 아래로 내린다.(채널 i에서 i + 1로)
2. 화살표를 위로 한 칸 올린다. (채널 i에서 i - 1로)
3. 현재 선택한 채널을 한 칸 아래로 내린다.(채널 i와 i+1의 위치를 바꾼다. 화살표는 i + 1을 가리키고 있는다.)
4. 현재 선택한 채널을 위로 한 칸 올린다. (채널 i와 i-1의 위치를 바꾼다. 화살표는 i - 1을 가리키고 있다.)

*/

#include <iostream>
#include <cstring>
using namespace std;

string channel[105];
string answer = "";

void swap(int index1, int index2)
{
    string temp = channel[index1];
    channel[index1] = channel[index2];
    channel[index2] = temp;
}

int find_channel1(int index)
{
    while(channel[0] != "KBS1"){
        if (channel[index] == "KBS1"){
            answer += '4';
            swap(index, index - 1);
            index--;
        }
        else {
            answer += '1';
            index++;
        }
    }
    return index;
}
int find_channel2(int index)
{
    while(channel[1] != "KBS2"){
        if (channel[index] == "KBS2"){
            answer += '4';
            swap(index, index - 1);
            index--;
        }
        else {
            answer += '1';
            index++;
        }
    }
    return index;
}
int main()
{
    int n;

    cin >> n;

    for (int i = 0; i < n; i++)
    {
        cin >> channel[i];
    }
    int index = 0;
    index = find_channel1(index);
    index = find_channel2(index);

    cout << answer << '\n';
    
}