#include <iostream>
#include <string>
using namespace std; // ko cần phải ghi rõ std :: cin =>> cin

int main() {
    // Khai báo biến
    // int a = 10;
    // float b = 2.5;
    // char ch = 'A';
    // bool flag = true;
    // short sh = 100;
    // long l = 100000000000000000L;
    // double d = 3.141592653589793;
    // string name = "Nguyen Van A"; // class - gồm thộc thính + phương thức
    // cout << name << endl;
    // name = name + " - SV001";
    // cout << name << endl;
    //
    //
    //
    // cout << "Nhap gia tri cua a : ";
    // // Nhập dữ liệu cơ bản
    // cin >> a;
    // // Xuất dữ liệu
    // cout << "Gia tri cua a la : " << a;


    // Mảng
    string names[3]= {"Nguyen Van A", "Nguyen Van B", "Nguyen Van C"};
    cout << "Ten phan tu dau tien : "<< names[0] << endl;
    names[1] = "Nguyen Thi E";
    names[2] += " abcxyz";
    cout << "Ten phan tu dau tien : "<< names[1] << endl;
    // kieu string có phải 1 mảng hay ko ????
    // Là mảng / class - oop
    return 0;
}

// Hàm đệ quy :  Lập trình : đệ quy là quá trình gọi lại chính nó trong lúc thưc thi
// Ví dụ tính giai thừa
// n là số cần tính => n! = n.(n-1) ... 2.1;
/*
2! = 1.2
3! = 1.2.3 = (1.2).3 = 2! . 3
4! = 3! . 4

f(n) - Hàm số của n!
f(n) = f(n-1). n;

*/

int giaiThua(int n) {
    if (n == 0 || n == 1) {
        return 1;
    }
    return giaiThua(n-1) * n;
}
// Mỗi lần gọi hàm là tạo ra 1 block memory mới

/*
 * N = 5
 * giaiThua(5)-> giaiThua(4)*5 -> Giaithua(3)* 4 *5 ... => GiaiThua(1).2.3.4.5 = 1.2.3.4.5
 *
*/


