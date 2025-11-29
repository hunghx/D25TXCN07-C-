//
// Created by a on 23/11/2025.
//

#include <string>
// ĐỊnh nghĩa lớp Book
// Thuộc tính của sach (private)
// Phuong thức :
    // + set/get
    // +  Constructor
    // + input, ouput
class Book {
    private:
        int maSach;
        std::string tenSach;
    public:
        Book() {

        }
        Book(int ma, std::string ten ) {
            maSach = ma;
            tenSach = ten;
        }

        int getMaSach() {
            return maSach;
        }
        std::string getTenSach() {
            return tenSach;
        }
        void setMaSach(int ma) {
            maSach = ma;
        }
        void setTenSach(std::string ten) {
            tenSach = ten;
        }

        void display() {

        }
        void input() {

        }
};

// CRUD
// Tạo lớp xử lí chức năng CRUD
// BookManager :
/*
 *+ Hiển thị danh sách
 *  Thêm mới sách
 *  Cap nhạt thông tin
 *  Xóa
 */

Book p[100];
int size;


// Hàm main :
// Khởi tạo đối tượng BookManager
// tạo menu và sử dụng đối tượng BookManager để gọi phương thức đã triển khai