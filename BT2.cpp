//2. Dự đoán sale
//Phòng sale The East Coast của một công ty tạo ra 58 phần trăm của tổng doanh thu. Dựa trên tỉ lệ phần trăm đó, viết một chương trình đoán xem Phòng sale The East Coast này sẽ tạo ra con số là bao nhiêu nếu công ty có doanh thu là 8.6 triệu đô trong năm nay.

#include <iostream>
#include <windows.h>
using namespace std;

int main(){
  SetConsoleCP(CP_UTF8);
  SetConsoleOutputCP(CP_UTF8);

  double tongDoanhThuCty = 8.6, doanhThuPhongSale = 58;
  doanhThuPhongSale = doanhThuPhongSale / 100;
  cout << "Doanh thu phòng sale The East Coat trong năm là: "<< (tongDoanhThuCty * doanhThuPhongSale) << " triệu đô" << endl;
  return 0;
}