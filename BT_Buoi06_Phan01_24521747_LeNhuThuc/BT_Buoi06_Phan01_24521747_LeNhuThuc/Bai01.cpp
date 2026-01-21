#include <iostream>
#include <string>
using namespace std;

//DiaChi

class CDiaChi {
private:
	string SoNha;
	string Duong;
	string Phuong;
	string Quan;
	string ThanhPho;
public:
	CDiaChi();
	CDiaChi(string soNha, string duong, string phuong, string quan, string thanhPho);
	~CDiaChi();
	friend istream& operator>>(istream&, CDiaChi&);
	friend ostream& operator<<(ostream&, const CDiaChi);
};

CDiaChi::CDiaChi() {}
CDiaChi::CDiaChi(string soNha, string duong, string phuong, string quan, string thanhPho) : SoNha(soNha), Duong(duong), 
Phuong(phuong), Quan(quan), ThanhPho(thanhPho) {}

CDiaChi::~CDiaChi() {}

istream& operator>>(istream& is, CDiaChi& diachi) {
	cout << endl;
	cout << "Nhap So Nha: ";
	is >> diachi.SoNha;
	cout << "Nhap Duong: ";
	is.ignore();
	getline(is, diachi.Duong);
	cout << "Nhap Phuong: ";
	is.ignore();
	getline(is, diachi.Phuong);
	cout << "Nhap Quan: ";
	is.ignore();
	getline(is, diachi.Quan);
	cout << "Nhap Thanh Pho: ";
	is.ignore();
	getline(is, diachi.ThanhPho);
	return is;
}

ostream& operator<<(ostream& os, const CDiaChi diachi) {
	os << diachi.SoNha << ", " << diachi.Duong << ", " << diachi.Phuong << ", " << diachi.Quan << ", " << diachi.ThanhPho << endl;
	return os;
}

//SinhVien

class CSinhVien {
protected:
	string MSSV;
	string HoTen;
	CDiaChi DiaChi;
	int TongSoTinChi;
	double DiemTrungBinh;
public:
	CSinhVien();
	CSinhVien(string, string, CDiaChi, int, double);
	virtual ~CSinhVien();
	void input();
	void output() const;
	virtual bool duDieuKienTotNghiep() = 0;
};

CSinhVien::CSinhVien() {}
CSinhVien::CSinhVien(string MSSV, string HoTen, CDiaChi DiaChi, int TongSoTinChi, double DiemTrungBinh) {
	this->MSSV = MSSV;
	this->HoTen = HoTen;
	this->DiaChi = DiaChi;
	this->TongSoTinChi = TongSoTinChi;
	this->DiemTrungBinh = DiemTrungBinh;
}
CSinhVien::~CSinhVien() {}

void CSinhVien::input() {
	cout << "Nhap MSSV: ";
	cin >> MSSV;
	cout << "Nhap Ho Ten: ";
	cin.ignore();
	getline(cin, HoTen);
	cout << "Nhap Dia Chi: ";
	cin >> DiaChi;
	cout << "Nhap Tong So Tin Chi: ";
	cin >> TongSoTinChi;
	cout << "Nhap Diem Trung Binh: ";
	cin >> DiemTrungBinh;
}

void CSinhVien::output() const {
	cout << "MSSV: " << MSSV << endl;
	cout << "Ho Ten: " << HoTen << endl;
	cout << "Dia Chi: " << DiaChi << endl;
	cout << "Tong So Tin Chi: " << TongSoTinChi << endl;
	cout << "Diem Trung Binh: " << DiemTrungBinh << endl;
}

//SinhVienCD

class CSinhVienCD : public CSinhVien {
private:
	double DiemThiTotNghiep;
public:
	CSinhVienCD();
	CSinhVienCD(string, string, CDiaChi, int, double, double);
	~CSinhVienCD();
	friend istream& operator>>(istream&, CSinhVienCD&);
	friend ostream& operator<<(ostream&, const CSinhVienCD);
	bool duDieuKienTotNghiep() override;
};

CSinhVienCD::CSinhVienCD() {}
CSinhVienCD::CSinhVienCD(string MSSV, string HoTen, CDiaChi DiaChi, int TongSoTinChi, double DiemTrungBinh, double DiemThiTotNghiep) : CSinhVien(MSSV, HoTen, DiaChi, TongSoTinChi, DiemTrungBinh) {
	this->DiemThiTotNghiep = DiemThiTotNghiep;
}
CSinhVienCD::~CSinhVienCD() {}

istream& operator>>(istream& is, CSinhVienCD& sv) {
	sv.input();
	cout << "Nhap Diem Thi Tot Nghiep: ";
	is >> sv.DiemThiTotNghiep;
	return is;
}

ostream& operator<<(ostream& os, const CSinhVienCD sv) {
	sv.output();
	os << "Diem Thi Tot Nghiep: " << sv.DiemThiTotNghiep << endl;
	return os;
}

bool CSinhVienCD::duDieuKienTotNghiep() {
	return (DiemTrungBinh >= 5.0 && DiemThiTotNghiep >= 5.0)&&(TongSoTinChi >= 120);
}

//SinhVienDH

class CSinhVienDH : public CSinhVien {
private:
	string tenLuanVan;
	double DiemLuanVan;
public:
	CSinhVienDH();
	CSinhVienDH(string, string, CDiaChi, int, double, string, double);
	~CSinhVienDH();
	friend istream& operator>>(istream&, CSinhVienDH&);
	friend ostream& operator<<(ostream&, const CSinhVienDH);
	bool duDieuKienTotNghiep() override;
};

CSinhVienDH::CSinhVienDH() {}
CSinhVienDH::CSinhVienDH(string MSSV, string HoTen, CDiaChi DiaChi, int TongSoTinChi, double DiemTrungBinh, string tenLuanVan, double DiemLuanVan) : CSinhVien(MSSV, HoTen, DiaChi, TongSoTinChi, DiemTrungBinh) {
	this->tenLuanVan = tenLuanVan;
	this->DiemLuanVan = DiemLuanVan;
}
CSinhVienDH::~CSinhVienDH() {}

istream& operator>>(istream& is, CSinhVienDH& svdh) {
	svdh.input();
	cout << "Nhap Ten Luan Van: ";
	is.ignore();
	getline(is, svdh.tenLuanVan);
	cout << "Nhap Diem Luan Van: ";
	is >> svdh.DiemLuanVan;
	return is;
}

ostream& operator<<(ostream& os, const CSinhVienDH svdh) {
	svdh.output();
	os << "Ten Luan Van: " << svdh.tenLuanVan << endl;
	os << "Diem Luan Van: " << svdh.DiemLuanVan << endl;
	return os;
}

bool CSinhVienDH::duDieuKienTotNghiep() {
	return (DiemTrungBinh >= 5.0 && DiemLuanVan >= 5.0) && (TongSoTinChi >= 170);
}

int main() {

	cout << "==================== SINH VIEN CAO DANG ====================" << endl;
	CSinhVienCD svcd;
	cin >> svcd;
	cout << svcd;
	if (svcd.duDieuKienTotNghiep()) {
		cout << "Sinh vien du dieu kien tot nghiep." << endl;
	}
	else {
		cout << "Sinh vien khong du dieu kien tot nghiep." << endl;
	}

	cout << "==================== SINH VIEN DAI HOC ====================" << endl;
	CSinhVienDH svdh;
	cin >> svdh;
	cout << svdh;
	if (svdh.duDieuKienTotNghiep()) {
		cout << "Sinh vien du dieu kien tot nghiep." << endl;
	}
	else {
		cout << "Sinh vien khong du dieu kien tot nghiep." << endl;
	}

	return 0;
}