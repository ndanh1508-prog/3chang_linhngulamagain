#include<iostream>
#include<string>

using namespace std;
// ================== CẤU TRÚC KHÁCH HÀNG ==================
struct KhachHang {
    int makh;
    string tenkh;
    string diachi;
    string sodienthoai;
    double tongtien;
};
// ================== NODE DSLK ĐƠN ==================
struct Node {
    KhachHang data;
    Node* next;
};
// ================== DANH SÁCH LIÊN KẾT ĐƠN ==================
struct List {
    Node* head;
    Node* tail;
};
// 1. Khởi tạo danh sách
void khoitao(List &list) {
    list.head = NULL;
    list.tail = NULL;
}
// 2. Tạo node mới
Node* taonode(KhachHang kh) {
    Node* p = new Node;
    p->data = kh;
    p->next = NULL;
    return p;
}
// 3. Chèn cuối danh sách
void chencuoi(List &list, Node* p) {
    // danh sách rỗng
    if (list.head == NULL) {
        list.head = list.tail = p;
    }
    // danh sách có phần tử
    else {
        list.tail->next = p;
        list.tail = p;
    }
}
// Nhập thông tin khách hàng
void nhapKH(KhachHang &kh) {
    cout << "Nhap ma khach hang: ";
    cin >> kh.makh;
    cin.ignore();
    cout << "Nhap ten khach hang: ";
    getline(cin, kh.tenkh);
    cout << "Nhap dia chi: ";
    getline(cin, kh.diachi);
    cout << "Nhap so dien thoai: ";
    getline(cin, kh.sodienthoai);
    cout << "Nhap tong tien thanh toan: ";
    cin >> kh.tongtien;
    cin.ignore();
}
// Xuất 1 khách hàng
void xuat1KH(KhachHang kh) {
    cout << "Ma KH: " << kh.makh << endl;
    cout << "Ten KH: " << kh.tenkh << endl;
    cout << "Dia chi: " << kh.diachi << endl;
    cout << "So dien thoai: " << kh.sodienthoai << endl;
    cout << "Tong tien: " << kh.tongtien << endl;
    cout << "------------------------" << endl;
}
// 4. Duyệt danh sách
void duyetds(List list) {
    for (Node* p = list.head; p != NULL; p = p->next) {
        xuat1KH(p->data);
    }
}
// Liệt kê khách hàng ở Hà Nội
void lietkeHaNoi(List list) {
    cout << "\nDanh sach khach hang tai Ha Noi:\n";
    for (Node* p = list.head; p != NULL; p = p->next) {
        if (p->data.diachi == "Ha Noi") {
            xuat1KH(p->data);
        }
    }
}
// 5. Xóa đầu danh sách
void xoadauds(List &list) {
    // danh sách rỗng
    if (list.head == NULL) {
        cout << "Danh sach rong!\n";
        return;
    }
    Node* p = list.head;
    list.head = list.head->next;
    delete p;
    // nếu danh sách rỗng sau khi xóa
    if (list.head == NULL) {
        list.tail = NULL;
    }
}

// ================== MAIN ==================
int main() {
    List list;
    khoitao(list);
    int n;
    cout << "Nhap so luong khach hang: ";
    cin >> n;
    cin.ignore();

    // nhập danh sách
    for (int i = 0; i < n; i++) {

        cout << "\nNhap thong tin khach hang thu " << i + 1 << ":\n";
        KhachHang kh;
        nhapKH(kh);
        Node* p = taonode(kh);
        chencuoi(list, p);
    }

    // hiển thị danh sách
    cout << "\n===== DANH SACH KHACH HANG =====\n";
    duyetds(list);
    // liệt kê khách hàng ở Hà Nội
    lietkeHaNoi(list);
    // xóa đầu ds
    xoadauds(list);
    // hiển thị 
    cout << "\n===== DANH SACH SAU KHI XOA DAU =====\n";
    duyetds(list);
    return 0;
}