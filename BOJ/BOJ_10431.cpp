#include <iostream>

using namespace std;

void shift(int arr[], int target_index, int index)
{
    int temp = arr[index];
    for (int k = index; k > target_index; k--) {
        arr[k] = arr[k - 1];
    }
    arr[target_index] = temp;
}

int main() {
    ios::sync_with_stdio(false);
    cin.tie(NULL);
    cout.tie(NULL);

    int p, idx;
    cin >> p;

    int arr[25], test_case[p], answer[p];
    for (int i = 0; i < p; i++) {
        cin >> test_case[i];

        answer[i] = 0;
        for (int j = 0; j < 20; j++) {
            cin >> arr[j];
            
            idx = j - 1;
            bool flag = false;
            
            while (idx >= 0 && arr[idx] > arr[j]) {
                idx--;
                flag = true;
            }
            
            if (flag) {
                int target_idx = idx + 1;
                
                shift(arr, target_idx, j);
                answer[i] = answer[i] + (j - target_idx);
            }
        }
    }

    for (int i = 0; i < p; i++) {
        cout << test_case[i] << " " << answer[i] << '\n';
    }

    return 0;
}