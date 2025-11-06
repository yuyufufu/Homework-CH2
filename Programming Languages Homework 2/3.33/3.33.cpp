#include <iostream> 


using namespace std;

int main() {

    int length;  
    int breadth; 

    // 提示使用者輸入長度和寬度
    cout << "Enter length: ";
    cin >> length;
    cout << "Enter breadth: ";
    cin >> breadth;

    cout << endl; 

    // 外層迴圈：控制 "行" 
    // 從第 1 行跑到第 length 行
    for (int row = 1; row <= length; row++) {

        // 內層迴圈：控制 "列" 
        // 從第 1 列跑到第 breadth 列
        for (int col = 1; col <= breadth; col++) {

            // 判斷是否為邊界
            if (row == 1 || row == length || col == 1 || col == breadth) {

                cout << "+";
            }
            else {

                cout << " ";
            }
        } 

        cout << endl;

    } 

    return 0; 
}