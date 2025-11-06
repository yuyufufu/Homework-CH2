#include <iostream> 
#include <iomanip>  

using namespace std;

int main() {

    double grossSales; // 總銷售額
    double salary;     // 總薪資

    
    cout << fixed << setprecision(2);

    // 提示使用者輸入第一個銷售額
    cout << "Enter sales in dollars (-1 to end): ";
    cin >> grossSales;

    
    while (grossSales != -1.0) {


        // 底薪 $200 + 9% 的銷售佣金 
        salary = 200.0 + (grossSales * 0.09);


        cout << "Salary is: $" << salary << "\n" << endl;


        cout << "Enter sales in dollars (-1 to end): ";
        cin >> grossSales;
    } 

    return 0; 
}