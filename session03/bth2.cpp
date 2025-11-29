/*
 *Lớp danh mục (Category) :
+ Mã danh mục
+ Tên danh mục
+ Mô tả
- Getter / Setter
- Hàm tạo có đầy đủ các tham số là các thuộc tính
- Hàm nhập xuất thông tin của đối tượng
Lớp sản phẩm (Product) :
+ Mã sản phẩm
+ Tên sản phẩm
+ Giá tiền
+ Số lượng kho
+ Mô tả về sản phẩm
- Getter / Setter
- Hàm tạo có đầy đủ các tham số là các thuộc tính
- Hàm nhập xuất thông tin của đối tượng
*/
#include <iostream>
using namespace std;
class Category {
    private:
    string categoryId;
    string categoryName;
    string description;

    public:
    // Hàm tạo : COnstructor
    Category(string id, string name, string desc) {
        categoryId = id;
        categoryName = name;
        description = desc;
    }
    // getter - lấy thông tin
    string getCategoryId() {
        return categoryId;
    }
    string getCategoryName() {
        return categoryName;
    }
    string getDescription() {
        return description;
    }
    // Setter - thay đổi thông tin
    void setCategoryId(string newCategoryId) {
        categoryId = newCategoryId;
    }
    void setCategoryName(string newCategoryName) {
        categoryName = newCategoryName;
    }
    void setDescription(string newDescription) {
        description = newDescription;
    }

    // Nhập xuất dữ liệu
    void inputData() {
        cout << "Enter ID: " << endl;
        getline(cin,categoryId);
        cout << "Enter Name: " << endl;
        getline(cin,categoryName);
        cout << "Enter Description: " << endl;
        getline(cin,description);
    }
    void displayData() {
        cout << "ID: " << categoryId << endl;
        cout << "Name: " << categoryName << endl;
        cout << "Description: " << description << endl;
    }
};

int main() {
    // Khởi tạo đối tượng
    Category cat = Category("C0001", "Hang dien tu", "4.0");
    // Truy cập thông tin
    cout << "Ten danh muc : " << cat.getCategoryName() << endl;
    // Thay đổi thông tin :
    cat.setDescription("5.0");

    cout << "Mo ta moi : "<< cat.getDescription() << endl;

    // Nhập xuất dữ lieu
    cat.displayData(); // thông tin cũ
    cat.inputData();
    cat.displayData();  // thông tin mơi
}