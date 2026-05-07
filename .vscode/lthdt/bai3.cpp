#include <iostream>
#include <string>
using namespace std;

struct sinhvien
{
    int masinhvien;
    string tensinhvien;
    string lop;
    float diemtongket;
    string hanhkiem;

};


struct Node
{
    sinhvien data;
    Node* prev;
    Node* next;

};

struct DoublyList {
    Node* head;
    Node* tail;

};
// 1. Khởi tạo danh sách
void khoitao(DoublyList &list){
    list.head=NULL;
    list.tail=NULL;

}

// 2. Tạo node mới
Node* taonode(sinhvien sv){
    Node* p= new Node;
    p->data = sv;
    p->next = NULL;
    p->prev = NULL;

    return p;
}


// 3. Chèn vào đầu danh sách
void chendau(doublylist &list,node* p) {
    if (list.head == NULL) {
        list.head = list.tail = p;

    }

    else {
        p->next = list.head;
        list.head->prev = p;
        list.head = p;
    }
}


// Hàm nhập 1 sinh viên
void nhapSV(SinhVien &sv) {
    cout << "Nhap ma SV: ";
    cin >> sv.maSV;
    cin.ignore();

    cout << "Nhap ten SV: ";
    getline(cin, sv.tenSV);

    cout << "Nhap lop: ";
    getline(cin, sv.lop);

    cout << "Nhap diem tong ket: ";
    cin >> sv.diemTK;
    cin.ignore();

    cout << "Nhap hanh kiem: ";
    getline(cin, sv.hanhKiem);
}

// Hàm xuất 1 sinh viên
void xuatSV(SinhVien sv) {
    cout << "Ma SV: " << sv.maSV << endl;
    cout << "Ten SV: " << sv.tenSV << endl;
    cout << "Lop: " << sv.lop << endl;
    cout << "Diem tong ket: " << sv.diemTK << endl;
    cout << "Hanh kiem: " << sv.hanhKiem << endl;
    cout << "------------------------" << endl;
}

// 4. Duyệt danh sách
void duyetDS(DoublyList list) {
    Node* p = list.head;

    while (p != NULL) {
        xuatSV(p->data);
        p = p->next;
    }
}

// Liệt kê sinh viên có điểm > 8
void lietKeDiemLon8(DoublyList list) {
    Node* p = list.head;

    while (p != NULL) {
        if (p->data.diemTK > 8.0) {
            xuatSV(p->data);
        }

        p = p->next;
    }
}

// 5. Xóa cuối danh sách
void xoaCuoi(DoublyList &list) {
    if (list.head == NULL) {
        cout << "Danh sach rong!" << endl;
        return;
    }

    Node* p = list.tail;

    // Nếu chỉ có 1 node
    if (list.head == list.tail) {
        list.head = NULL;
        list.tail = NULL;
    }
    else {
        list.tail = list.tail->prev;
        list.tail->next = NULL;
    }

    delete p;
}

// ================= HÀM MAIN =================
int main() {
    DoublyList list;
    khoiTao(list);

    int n;

    cout << "Nhap so luong sinh vien: ";
    cin >> n;
    cin.ignore();

    // Nhập danh sách
    for (int i = 0; i < n; i++) {
        cout << "\nNhap thong tin sinh vien thu " << i + 1 << endl;

        SinhVien sv;
        nhapSV(sv);

        Node* p = taoNode(sv);

        chenDau(list, p);
    }

    // Hiển thị danh sách
    cout << "\n===== DANH SACH SINH VIEN =====" << endl;
    duyetDS(list);

    // Liệt kê điểm > 8
    cout << "\n===== SINH VIEN CO DIEM > 8 =====" << endl;
    lietKeDiemLon8(list);

    // Xóa cuối
    xoaCuoi(list);

    // Danh sách sau khi xóa
    cout << "\n===== DANH SACH SAU KHI XOA CUOI =====" << endl;
    duyetDS(list);

    return 0;
}
