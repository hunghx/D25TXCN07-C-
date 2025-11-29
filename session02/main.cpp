#include <iostream>
using namespace std;

// tạo Lớp
class Student {

    // liệt kê các thành phần
    // trong C++ có 3 từ khóa chỉ phạm vi truy cập trong lớp : public, private, protected
    private:
       string name;
       int age;
       string phone;
        friend void print(Student s) {
            // int ra thông tin 1 sinh viên
        };
        static bool sex; // thuộc tính tĩnh
    protected:
        string address;
    public:

        Student(string name, int age, string phone, bool sex) {
            this->name = name; // ???
            this->age = age;
            this->phone = phone;
            this->sex = sex;
        };
        void setName(string name) {
            this->name = name;
        }

        static void showInfo() {
            // hiển thị toàn bộ thông tin
            // cout << "Name : " << name << endl;
            // cout << "Age : " << age << endl;
            // cout << "Phone : " << phone << endl;
            cout << "Sex : " << (sex ? "Nam":"Nữ") <<endl;
        }
        void inputData() {
            // nhập dữ liệu
            cout<<"Nhap ten sinh vien : "<<endl;
            cin >> this->name;


        }
        ~Student() {
            // don dẹp bo nhơ khi bien được hủy
        }
};

// class StudentCNTT: public Student {
//     private:
//         int projectCount;
//         string level;
//     public:
//         void showInfo() {
//             name = "nguyen van a";
//             address = "HCM";
//             sex = false;
//         }
// };
int sum(int a, int b) {
    static int count  = 0; // biến tĩnh tồn tại kể khi hàm đã kết thúc
    count ++;
    cout << count << endl; // count = 1,2,3
    return a + b;
}



int main() {
    Student *array;
    int size;
    // Student *stuP;
    Student stu = {"Nguyen Van A", 18, "087398454", true}; // tạo đối tượng
    // stu.inputData(); // truy cập các thành phần public của đối tượng
    // stu.name = "Nguyen Van B";
    // stu.address = "HCM";
    // stu.sex = true;
    // stuP->inputData();
    stu.showInfo();
    // sum(1,2); // 1
    // sum(2,3); // 2
    // sum(3,4); // 3
    // Student st1 = {"Nguyen Van B", 17, "0892346243"};
    // Student st2 = {"Nguyen Van C", 16, "0892346243"};


    return 0;
}