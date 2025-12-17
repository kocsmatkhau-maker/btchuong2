#include <iostream>
using namespace std;
int main() {
    int V; 
    cout << "Nhap chieu dai cua hang (feet): ";
    cin >> R;
    cout << "Nhap khoang khong gian cua cum cuoi tru (feet): ";
    cin >> E;
    cout << "Nhap khoang cach giua cac day leo (feet): ";
    cin >> S;
    V = (int)((R - 2 * E) / S);
    cout << "So luong nho se phu hop trong hang la: " << V << " cay." << endl;
    return 0;
}
