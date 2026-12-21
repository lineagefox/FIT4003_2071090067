//9. Bao nhiêu Calories?
//Một túi bánh có 30 chiếc bánh. Thông tin về calorie trên túi ghi rằng 10 khẩu phần trong túi và một khẩu phần tương đương với 300 calories. Viết chương trình yêu cầu người dùng nhập số lượng bánh mà họ đã ăn, sau đó in ra thông báo tổng số calories đã tiêu thụ.

#include <iostream>
#include <windows.h>
using namespace std;

int main(){
  SetConsoleCP(CP_UTF8);
  SetConsoleOutputCP(CP_UTF8);

  double caloriesIncake = 100; //1 khẩu phần = 30/10=3 bánh mà 1 khẩu phần 300 calo nên 1 bánh = 300/3=100 calo

  int input;
  cout << "Nhập số lượng bánh đã ăn: "; cin >> input;
  cout << "Lượng calo đã nạp vào là: "<< input * caloriesIncake  << endl;
  return 0;
}