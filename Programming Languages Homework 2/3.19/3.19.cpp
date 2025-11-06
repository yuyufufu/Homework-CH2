#include <iostream> 
#include <iomanip>  


using namespace std;

int main() {

    double principal; // 本金
    double rate;      // 利率 
    int    days;      // 貸款天數
    double interest;  // 計算出的利息

    cout << fixed << setprecision(2);

    // 提示使用者輸入第一筆貸款本金
    cout << "Enter loan principal (-1 to end): ";
    cin >> principal;

    while (principal != -1.0) {

        // 讀取利率
        cout << "Enter interest rate: ";
        cin >> rate;

        // 讀取天數
        cout << "Enter term of the loan in days: ";
        cin >> days;

        // 根據題目的公式計算利息
        interest = principal * rate * days / 365.0; 
        // 結果是浮點數


        cout << "The interest charge is $" << interest << "\n" << endl;

        // 處理完一筆資料後，再次提示輸入下一筆
        cout << "Enter loan principal (-1 to end): ";
        cin >> principal;
    } 

    return 0; 
}