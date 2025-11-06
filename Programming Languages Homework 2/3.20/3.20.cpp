#include <iostream> 
#include <iomanip>  


using namespace std;

int main() {

    double hours;      // 工作時數
    double rate;       // 時薪
    double salary;     // 總薪資

    cout << fixed << setprecision(2);

    // 提示使用者輸入第一筆工時
    cout << "Enter # of hours worked (-1 to end): "; 
    cin >> hours;

    while (hours != -1.0) {

        // 讀取時薪
        cout << "Enter hourly rate of the worker (500.00): "; 
        cin >> rate;

        // 檢查是否有加班
        if (hours <= 40.0) {
            // 沒有加班：正常計算
            salary = hours * rate;
        }
        else {
            // 有加班：拆開計算

            // 1. 前 40 小時的正常薪資
            double regularPay = 40.0 * rate;

            // 2. 超過 40 小時的加班時數
            double overtimeHours = hours - 40.0;

            // 3. 加班費 (1.5 倍)
            double overtimePay = overtimeHours * rate * 1.5;

            // 4. 總薪資
            salary = regularPay + overtimePay;
        }

        cout << "Salary is $" << salary << "\n" << endl;

        // 處理完一筆資料後，再次提示輸入下一筆
        cout << "Enter of hours worked (-1 to end): ";
        cin >> hours;
    } 

    return 0; 
}