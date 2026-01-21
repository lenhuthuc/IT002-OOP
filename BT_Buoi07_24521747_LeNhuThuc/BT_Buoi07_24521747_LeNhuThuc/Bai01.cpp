#include <iostream>
#include <string>
#include <cctype>
using namespace std;

class NgayThangNam {
private:
    int Ngay;
    int Thang;
    int Nam;
public:
    NgayThangNam() : Ngay(1), Thang(1), Nam(2000) {}
    ~NgayThangNam() {}
    friend istream& operator>>(istream& is, NgayThangNam& date) {
        is >> date.Ngay >> date.Thang >> date.Nam;
        return is;
    }
    friend ostream& operator<<(ostream& os, const NgayThangNam& date) {
        os << date.Ngay << "/" << date.Thang << "/" << date.Nam;
        return os;
    }
};

class CNhanVien {
protected:
    int id;
    string HoVaTen;
    NgayThangNam NgaySinh;
    int LuongCoBan;
public:
    CNhanVien() : id(0), HoVaTen(""), LuongCoBan(0) {}
    CNhanVien(string hoVaTen, NgayThangNam ngaySinh, int luongCoBan)
        : id(0), HoVaTen(hoVaTen), NgaySinh(ngaySinh), LuongCoBan(luongCoBan) {
    }
    virtual ~CNhanVien() {}
    int getId() const { return id; }
    void setId(int newId) { id = newId; }
    string getHoVaTen() const { return HoVaTen; }  // Ajout const
    virtual void input() {
        cin.ignore();
        cout << "Nhap ho va ten: ";
        getline(cin, HoVaTen);
        cout << "Nhap ngay sinh (ngay thang nam): ";
        cin >> NgaySinh;
        cout << "Nhap luong co ban: ";
        cin >> LuongCoBan;
    }
    virtual void output() const {
        cout << "ID: " << id << ", Ho va ten: " << HoVaTen << ", Ngay sinh: " << NgaySinh
            << ", Luong co ban: " << LuongCoBan;
    }
    virtual int TinhLuong() = 0;
};

class CNhanVienVanPhong : public CNhanVien {
private:
    int SoNgayLamViec;
    int TroCap;
public:
    CNhanVienVanPhong() : SoNgayLamViec(0), TroCap(0) {}
    CNhanVienVanPhong(string hoVaTen, NgayThangNam ngaySinh, int luongCoBan, int soNgayLamViec, int troCap)
        : CNhanVien(hoVaTen, ngaySinh, luongCoBan), SoNgayLamViec(soNgayLamViec), TroCap(troCap) {
    }
    void input() override {
        CNhanVien::input();
        cout << "Nhap so ngay lam viec: ";
        cin >> SoNgayLamViec;
        cout << "Nhap tro cap: ";
        cin >> TroCap;
    }
    void output() const override {
        CNhanVien::output();
        cout << ", So ngay lam viec: " << SoNgayLamViec << ", Tro cap: " << TroCap
            << ", Luong: " << const_cast<CNhanVienVanPhong*>(this)->TinhLuong() << endl;
    }
    int TinhLuong() override {
        return (LuongCoBan + SoNgayLamViec * 200000 + TroCap);
    }
};

class CNhanVienSanXuat : public CNhanVien {
private:
    int SoSanPham;
public:
    CNhanVienSanXuat() : SoSanPham(0) {}
    CNhanVienSanXuat(string hoVaTen, NgayThangNam ngaySinh, int luongCoBan, int soSanPham)
        : CNhanVien(hoVaTen, ngaySinh, luongCoBan), SoSanPham(soSanPham) {
    }
    void input() override {
        CNhanVien::input();
        cout << "Nhap so san pham: ";
        cin >> SoSanPham;
    }
    void output() const override {
        CNhanVien::output();
        cout << ", So san pham: " << SoSanPham
            << ", Luong: " << const_cast<CNhanVienSanXuat*>(this)->TinhLuong() << endl;
    }
    int TinhLuong() override {
        return (LuongCoBan + SoSanPham * 2000);
    }
};

class CNhanVienQuanLy : public CNhanVien {
private:
    int HeSoChucVu;
    int Thuong;
public:
    CNhanVienQuanLy() : HeSoChucVu(0), Thuong(0) {}
    CNhanVienQuanLy(string hoVaTen, NgayThangNam ngaySinh, int luongCoBan, int heSoChucVu, int thuong)
        : CNhanVien(hoVaTen, ngaySinh, luongCoBan), HeSoChucVu(heSoChucVu), Thuong(thuong) {
    }
    void input() override {
        CNhanVien::input();
        cout << "Nhap he so chuc vu: ";
        cin >> HeSoChucVu;
        cout << "Nhap thuong: ";
        cin >> Thuong;
    }
    void output() const override {
        CNhanVien::output();
        cout << ", He so chuc vu: " << HeSoChucVu << ", Thuong: " << Thuong
            << ", Luong: " << const_cast<CNhanVienQuanLy*>(this)->TinhLuong() << endl;
    }
    int TinhLuong() override {
        return (LuongCoBan * HeSoChucVu + Thuong);
    }
};

class HashTable {
private:
    CNhanVien** table;
    int size;

    // Fonction pour normaliser les chaînes (minuscules, sans espaces)
    string normalize(string s) {
        string result = "";
        for (char c : s) {
            if (c != ' ') {
                result += tolower(c);
            }
        }
        return result;
    }

public:
    HashTable(int _size) {
        size = _size * 2;  // Augmenter la taille pour réduire les collisions
        table = new CNhanVien * [size];
        for (int i = 0; i < size; i++) table[i] = nullptr;
    }

    ~HashTable() {
        for (int i = 0; i < size; i++) {
            if (table[i] != nullptr) {
                delete table[i];
            }
        }
        delete[] table;
    }

    int hash(const string& s) {
        long long hashValue = 0, power = 1;
        const int base = 37;
        const int MOD = 1000000007;

        for (char c : s) {
            char lower_c = tolower(c);
            int val;
            if (lower_c >= 'a' && lower_c <= 'z')  val = lower_c - 'a' + 1;  
            else val = 0;  
            hashValue = (hashValue + (long long)val * power) % MOD;
            power = (power * base) % MOD;
        }

        return (int)(hashValue % size);
    }


    void insert(CNhanVien* nv) {
        int idx = hash(nv->getHoVaTen());
        for (int i = 0; i < size; i++) {
            int pos = (idx + i) % size;
            if (table[pos] == nullptr) {
                table[pos] = nv;
                cout << "Nhan vien " << nv->getHoVaTen() << " da duoc them vao he thong.\n";
                return;
            }
            else if (normalize(table[pos]->getHoVaTen()) == normalize(nv->getHoVaTen())) {
                cout << "Ten nhan vien da ton tai, khong the chen.\n";
                delete nv;  
                return;
            }
        }
        cout << "Bang hash da day!\n";
        delete nv;  
    }

    CNhanVien* search(string s) {
        int idx = hash(s);
        for (int i = 0; i < size; i++) {
            int pos = (idx + i) % size;
            if (table[pos] == nullptr) return nullptr;
            if (normalize(table[pos]->getHoVaTen()) == normalize(s))
                return table[pos];
        }
        return nullptr;
    }

    void displayAll() {
        cout << "\n=== DANH SACH NHAN VIEN ===" << endl;
        for (int i = 0; i < size; i++) {
            if (table[i] != nullptr) {
                table[i]->output();
            }
        }
    }
};

int main() {
    int n;
    cout << "Nhap so luong nhan vien: ";
    cin >> n;

    if (n <= 0) {
        cout << "So luong nhan vien phai lon hon 0!" << endl;
        return 1;
    }

    HashTable* ht = new HashTable(n);

    for (int i = 0; i < n; i++) {
        int choice;
        cout << "\n--- Nhan vien thu " << (i + 1) << " ---" << endl;
        cout << "Chon loai nhan vien (1: Van Phong, 2: San Xuat, 3: Quan Ly): ";
        cin >> choice;

        CNhanVien* nv = nullptr;
        switch (choice) {
        case 1:
            nv = new CNhanVienVanPhong();
            break;
        case 2:
            nv = new CNhanVienSanXuat();
            break;
        case 3:
            nv = new CNhanVienQuanLy();
            break;
        default:
            cout << "Lua chon khong hop le!" << endl;
            i--;
            continue;
        }

        nv->input();
        nv->setId(i + 1);
        ht->insert(nv);
    }

    ht->displayAll();

    cout << "\nNhap ten nhan vien can tim: ";
    cin.ignore();
    string name;
    getline(cin, name);

    CNhanVien* nvFound = ht->search(name);
    if (nvFound != nullptr) {
        cout << "\nTim thay nhan vien:" << endl;
        nvFound->output();
    }
    else {
        cout << "Khong tim thay nhan vien voi ten: " << name << endl;
    }

    delete ht;
    return 0;
}