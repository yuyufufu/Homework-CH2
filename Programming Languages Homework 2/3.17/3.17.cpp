#include <iostream> 
#include <iomanip>  


using namespace std;

int main() {

    int accountNumber;          // 顧客帳號
    double beginningBalance;    // 期初餘額
    double totalCharges;        // 本月總消費
    double totalCredits;        // 本月總退款
    double creditLimit;         // 信用額度
    double newBalance;          // 新餘額

    
    cout << fixed << setprecision(2);

    // 提示使用者輸入第一個帳號，或輸入 -1 結束
    cout << "Enter account number (-1 to end): ";
    cin >> accountNumber; 

    // 使用 while 迴圈處理多筆資料，直到使用者輸入 -1
    while (accountNumber != -1) {

        // 依照順序讀取該帳號的其他資料
        cout << "Enter beginning balance: ";
        cin >> beginningBalance;

        cout << "Enter total charges: ";
        cin >> totalCharges;

        cout << "Enter total credits: ";
        cin >> totalCredits;

        cout << "Enter credit limit: ";
        cin >> creditLimit;

        // 根據題目公式計算新餘額
        newBalance = beginningBalance + totalCharges - totalCredits;

        // 檢查新餘額是否超過信用額度
        if (newBalance > creditLimit) {

            cout << "\nAccount:      " << accountNumber << endl;
            cout << "Credit limit: " << creditLimit << endl;
            cout << "Balance:      " << newBalance << endl;
            cout << "Credit Limit Exceeded.\n" << endl;
        }
        else {

            cout << "\n";
        }

        // 處理完一位顧客後，再次提示輸入下一位顧客的帳號
        cout << "Enter account number (-1 to end): ";
        cin >> accountNumber;
    }

    return 0; 
}