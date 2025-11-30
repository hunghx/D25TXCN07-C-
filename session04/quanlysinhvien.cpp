//
// Created by a on 30/11/2025.
//

#include <iostream>
#include <ctime>
using namespace std;


/*
    - Mã sinh viên
    - Họ và đệm
    - Tên
    - Ngày sinh
    - Giới tính
    - Số điện thoại
 */
class Student {
    private:
    string id;
    string first_name;
    string last_name;
    tm dob;
    bool sex;
    string phone;
    public:
    Student(){};
    Student(string id,string fname, string lname, string phone, bool sex, tm d) {
        this->id = id;
        this->first_name = fname;
        this->last_name = lname;
        this->phone = phone;
        this->sex = sex;
        this->dob = d;
    }
    // get  set
    string getId() {
        return id;
    };
    string getFirstName() {
        return first_name;
    }
    string getLastName() {
        return last_name;
    }
    string getPhone() {
        return phone;
    }
    bool getSex() {
        return sex;
    }
    tm getDob() {
        return dob;
    }
    void setId(string id) {
        this->id = id;
    }
    void setFirstName(string first_name) {
        this->first_name = first_name;
    }
    void setLastName(string last_name) {
        this->last_name = last_name;
    }
    void setPhone(string phone) {
        this->phone = phone;
    }
    void setSex(bool sex) {
        this-> sex = sex;
    }
    void setDob(tm dob) {
        this->dob = dob;
    }
    // Phương thức nhap xuat
    void inputData() {
        cout<<"Enter ID: ";
        getline(cin, id);
        cout<<"Enter First Name: ";
        getline(cin, first_name);
        cout<<"Enter Last Name: ";
        getline(cin, last_name);
        cout<<"Enter Phone: ";
        getline(cin, phone);

        cout<< "Enter Sex (True/False)";
        string sex_str;
        cin>>sex_str;
        sex = sex_str == "True";
        // nhap ngày thang nam sinh
        int d,m,y;
        cout<<"Enter DoB Date (dd-mm-YYYY): ";
        cin>>d>>m>>y;
        tm dobin = {};
        dobin.tm_year = y - 1900;
        dobin.tm_mon = m - 1;
        dobin.tm_mday = d;
        this->dob = dobin;
        cin.ignore();
        cout<<"Nhap thanh cong thong tin sinh vien"<<endl;
    }
    void displayInfo() {
        char str[100];
        strftime(str, sizeof(str), "%d-%m-%Y", &dob);
        cout << "ID: " << id << "| Ho ten: "<< last_name+" "+first_name << "|Phone: " <<phone << "|Sex : "<< (sex?"Nam":"Nu") << "|Dob: "<< str<< endl;
    }
};
/*
    1. Hiển thị danh sách
    2. Thêm mới sinh viên
    3. Cập nhật thông tin
    4. Sắp xếp theo tên sinh viên a-z
    5. Tìm kiếm sinh viên theo tên hoặc mã
    6. Xóa sinh vien
*/
class StudentManager {
    private:
    Student list[100];
    int size;
    public:
    StudentManager() {
        tm timeT= {};
        timeT.tm_year = 117;
        timeT.tm_mon = 2;
        timeT.tm_mday = 10;
        list[0] = Student("SV001","Nguyen Van","A","09473223454",true,timeT);
        size = 1;
    };
    void displayListStudent() {
        if(size==0) {
            cout<<"There is no Student to display"<<endl;
            return;
        }
        for(int i=0;i<size;i++) {
            list[i].displayInfo();
        }
    }
    void addNewStudent() {
        if(size>=100) {
            cout<<"There is no Student to add"<<endl;
            return;
        }
        // nhâp thong tin moi
        Student newStudent;
        newStudent.inputData();
        list[size] = newStudent;
        size++;
        cout<<"Student Added Successfully"<<endl;
    }
    void updateStudent() {

    }
    void sortListStudent() {

    }
    void searchStudent() {

    }
    void deleteStudent() {

    }

};

int main() {
    int choice;
    StudentManager studentManager;
    while (true) {
        // hienj menu
        cout<<"_______________________MENU_________________________"<<endl;
        cout<<"1. Show List Student"<<endl;
        cout<<"2. Add Student"<<endl;
        cout<<"3. Update Student"<<endl;
        cout<<"4. Sort Student"<<endl;
        cout<<"5. Search Student"<<endl;
        cout<<"6. Delete Student"<<endl;
        cout<<"7. Exit"<<endl;
        cout << "Enter Choice: ";
        cin>>choice;
        cin.ignore();
        switch(choice) {
            case 1:
                studentManager.displayListStudent();
                break;
            case 2:
                studentManager.addNewStudent();
                break;
            case 3:
                studentManager.updateStudent();
                break;
            case 4:
                studentManager.sortListStudent();
                break;
            case 5:
                studentManager.searchStudent();
                break;
            case 6:
                studentManager.deleteStudent();
                break;
            case 7:
                cout<<"Thank You"<<endl;
                return 0;
            default:
                cout<<"Wrong Choice"<<endl;
        }

    }
}