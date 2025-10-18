#include <stdio.h>

int main() {
    // Khai báo và khởi tạo biến number
    int number = 12345;

    // Biến lưu kết quả số đảo ngược
    int result = 0;

    // Biến tạm để thao tác
    int temp = number;

    // Dùng vòng lặp để tách và ghép ngược các chữ số
    while (temp != 0) {
        int digit = temp % 10;       // Lấy chữ số cuối cùng
        result = result * 10 + digit; // Ghép vào kết quả
        temp = temp / 10;            // Bỏ chữ số cuối cùng
    }

   
}