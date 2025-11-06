#include <iostream> 
#include <iomanip>  

using namespace std;

int main() {

    int paycode; // 員工的薪資代碼 (1-4)


    cout << fixed << setprecision(2);

    // 使用一個 "無限迴圈" 來持續處理員工，直到使用者選擇退出
    while (true) {


        cout << "\n========================================" << endl;
        cout << "Enter employee's paycode (1-4):" << endl;
        cout << "  1: Manager" << endl;
        cout << "  2: Hourly Worker" << endl;
        cout << "  3: Commission Worker" << endl;
        cout << "  4: Pieceworker" << endl;
        cout << " -1: Quit Program" << endl;
        cout << "========================================" << endl;
        cout << "Enter paycode: ";
        cin >> paycode;

        // 使用 switch 根據 paycode 執行不同動作
        switch (paycode) {

        case 1: // 經理
        {
            double weeklySalary;
            cout << "Enter manager's fixed weekly salary: $";
            cin >> weeklySalary;
            cout << "-> Manager's pay is: $" << weeklySalary << endl;
            break; // 跳出 switch
        }

        case 2: // 時薪工 
        {
            double hours, rate, salary;
            cout << "Enter hourly worker's hours worked: ";
            cin >> hours;
            cout << "Enter worker's hourly rate: $";
            cin >> rate;

            if (hours <= 40.0) {
                salary = hours * rate; // 正常薪資
            }
            else {
                // 正常薪資 + 加班費
                salary = (40.0 * rate) + ((hours - 40.0) * rate * 1.5);
            }
            cout << "-> Hourly worker's pay is: $" << salary << endl;
            break; 
        }

        case 3: // 佣金工
        {
            double sales, salary;
            cout << "Enter commission worker's gross weekly sales: $";
            cin >> sales;
            salary = 250.0 + (sales * 0.057); // $250 底薪 + 5.7% 佣金
            cout << "-> Commission worker's pay is: $" << salary << endl;
            break; 
        }

        case 4: // 計件工
        {
            int items;
            double payPerItem, salary;
            cout << "Enter pieceworker's number of items produced: ";
            cin >> items;
            cout << "Enter pay for each item: $";
            cin >> payPerItem;
            salary = items * payPerItem; // 件數 * 單價
            cout << "-> Pieceworker's pay is: $" << salary << endl;
            break; 
        }

        case -1: // 退出程式
        {
            cout << "Exiting program. Goodbye!" << endl;
            return 0; // 結束 main 函式，程式停止
        }

        default: // 處理無效輸入
        {
            cout << "Error: Invalid paycode. Please enter 1, 2, 3, 4, or -1." << endl;
            break; 
        }

        } 
    } 

    return 0; 
}