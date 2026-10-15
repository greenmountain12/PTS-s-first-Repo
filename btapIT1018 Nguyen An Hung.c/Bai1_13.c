#include <stdio.h>

int main() {
    char s[100];
    // Đọc một từ/chuỗi không chứa khoảng trắng
    // Thêm khoảng trắng trước %99s để bỏ qua mọi dấu cách/xuống dòng thừa
    if (scanf(" %99s", s) != 1) return 0; 

    int i = 0;
    int isInt = 1;
    int isFloat = 0;
    int dotCount = 0; // Đếm số dấu chấm để nhận diện float

    // Xử lý dấu cộng/trừ ở đầu
    if (s[0] == '-' || s[0] == '+') {
        i = 1;
    }

    // Nếu chuỗi rỗng hoặc chỉ có mỗi dấu + hoặc -
    if (s[i] == '\0') {
        printf("unidentify");
        return 0;
    }

    // Duyệt qua chuỗi để kiểm tra xem là số hay chữ
    for (; s[i] != '\0'; i++) {
        if (s[i] >= '0' && s[i] <= '9') {
            // Là chữ số, tiếp tục kiểm tra
        } else if (s[i] == '.') {
            dotCount++;
            isInt = 0;    // Có dấu chấm thì không thể là int
            isFloat = 1;  // Tạm thời coi là float
        } else {
            // Xuất hiện ký tự lạ (chữ cái, ký tự đặc biệt)
            isInt = 0;
            isFloat = 0;
            break; 
        }
    }

    // Biện luận kết quả theo đúng yêu cầu đề bài
    if (isInt) {
        printf("int");
    } else if (isFloat && dotCount == 1) { 
        // Số thực hợp lệ chỉ được phép có đúng 1 dấu chấm (ví dụ: 3.14)
        printf("float");
    } else if (s[0] != '\0' && s[1] == '\0' && 
              ((s[0] >= 'a' && s[0] <= 'z') || (s[0] >= 'A' && s[0] <= 'Z'))) {
        // Chỉ có đúng 1 ký tự và ký tự đó là chữ cái
        printf("char");
    } else {
        printf("unidentify");
    }

    return 0;
}
