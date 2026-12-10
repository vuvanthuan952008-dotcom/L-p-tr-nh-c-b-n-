#include <iostream>
using namespace std;//Standard 
int main() {
    //1. Nhâp/ xuất dữ liệu (input/output)
    //1.1 Xuất dữ liệu 
    // cú pháp : cout<<"text";
    cout<<"Vu Van Thuan"<<endl;
    cout<<"CNTT 20-02"; 
    cout<<"\n2071020174";  
    //1.2 Nhập dữ liệu
    // cú pháp : cin>>variable;
    //variable - biến - dùng để chứa dữ liệu
    // cout<<"\ninput gender";
    // int gender;
    // cin>>gender;
    // cout<<"\n gender: "<<gender;
    //2. Variables - Biến: Lưu trữ giá trị 
    // Hỗ trợ tính toán trong chương trình
    //2.1 Khai báo Biến 
    // Cú Pháp: Kiểu _Dữ_Liệu Tên_Biến;
    int number = 100;//integer - int - số nguyên;
    float PI  = 3.14;//số thực
    double percent = 0.55;//Số thực 
    char  bloodtype = 'O';//  character - ký tự
    bool isstudent = true; //boolean - Luận lý 
    bool ismember = 1; //boolean - Luận lý
    /*
    Quy tắc đặt tên biến:
    - Tên biến khống chứa kí tự đặc biệt 
    - Không bắt đầu bằng một chữ số 
    - Không sử dụng khoảng trống trắng 
    - Phân biệt chữ hoa và chữ thường
    - Tên biến không được giống nhau 
    */
    //3 Toán tử toán học (Math Operator)
    int a,b;
    cout<<"\nNhap a: ";
    cin>>a;
    cout<<"\nNhap b: ";
    cin>>b;
  cout<<"a + b = "<<a + b<<endl;
   cout<<"a - b = "<<a - b<<endl;
    cout<<"a * b = "<<a * b<<endl;
     cout<<"a / b = "<<(float)a / b<<endl;
      cout<<"a % b = "<<a % b<<endl;
    return 0;
}               