#include <iostream> 
#include <iomanip>  
#include <cmath>   

using namespace std;

int main() {

    double principal = 5000.00; // 初始本金 $5000 
    int totalYears = 15;        // 投資年限 15 年 

    cout << fixed << setprecision(2);

    // 外層 for 迴圈：用來改變利率 
    // 利率從 10.0% (0.10) 到 12.0% (0.12)
    // 每次增加 0.5% (0.005) 
    for (double rate = 0.10; rate <= 0.12; rate += 0.005) {

        cout << "\n========================================\n";
        cout << "   Interest Rate: " << fixed << setprecision(1) << (rate * 100.0) << "%\n";
        cout << "========================================\n";

        // 恢復精確度為 2，用於顯示金額
        cout << fixed << setprecision(2);

        // 印出表格的欄位名稱
        cout << "Year" << setw(21) << "Amount on deposit" << endl;
        // ------------------------------------

        // 內層 for 迴圈：計算 1 到 15 年的本利和
        for (int year = 1; year <= totalYears; ++year) {

            // 計算複利
            // 公式: A = P * (1 + r)^n
            double amount = principal * pow(1.0 + rate, year);

            // 印出年份和該年的本利和
            cout << setw(4) << year << setw(21) << amount << endl;
        } 

    } 

    return 0; 
}