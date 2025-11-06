#include <iostream> 
#include <iomanip>  


using namespace std;

int main() {

    // 設定最大邊長限制
    const int MAX_SIDE = 500;
    int count = 0; // 用於計算總共找到了多少組

    cout << "Finding Pythagorean Triples (Side1, Side2, Hypotenuse) up to " << MAX_SIDE << ":" << endl;
    cout << "--------------------------------------------------------" << endl;


    cout << setw(8) << "Side 1" << " | " << setw(8) << "Side 2" << " | " << setw(10) << "Hypotenuse" << endl;
    cout << "--------------------------------------------------------" << endl;


    // 外層迴圈：控制 side1 
    for (int side1 = 1; side1 <= MAX_SIDE; side1++) {

        // 中層迴圈：控制 side2 
        for (int side2 = side1; side2 <= MAX_SIDE; side2++) {

            // 內層迴圈：控制 hypotenuse 
            for (int hypotenuse = side2; hypotenuse <= MAX_SIDE; hypotenuse++) {

                // --- 檢查畢氏定理 ---
                long long s1_sq = (long long)side1 * side1;
                long long s2_sq = (long long)side2 * side2;
                long long h_sq = (long long)hypotenuse * hypotenuse;

                // 檢查兩股的平方和是否等於斜邊的平方
                if (s1_sq + s2_sq == h_sq) {


                    cout << setw(8) << side1 << " | " << setw(8) << side2 << " | " << setw(10) << hypotenuse << endl;
                    count++; 
                }
            } 
        } 
    } 

    cout << "--------------------------------------------------------" << endl;
    cout << "Total triples found: " << count << endl;

    return 0; 
}