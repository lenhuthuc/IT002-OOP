#include <iostream>
#include <string>
using namespace std;

//Nhan vien
class CNhanVien {
protected:
	string MaNhanVien;
	string HoVaTen;
	int Tuoi;
	string SDT;
	string email;
	int LuongCoBan;
public:
	CNhanVien();
	CNhanVien(string MaNhanVien, string HoVaTen, int Tuoi, string SDT, string email, int LuongCoBan);
	virtual ~CNhanVien();
	virtual void input();
	virtual void output();
	virtual int Luong() = 0;
};

CNhanVien::CNhanVien() {}
CNhanVien::CNhanVien(string MaNhanVien, string HoVaTen, int Tuoi, string SDT, string email, int LuongCoBan) {
	this->MaNhanVien = MaNhanVien;
	this->HoVaTen = HoVaTen;
	this->Tuoi = Tuoi;
	this->SDT = SDT;
	this->email = email;
	this->LuongCoBan = LuongCoBan;
}
CNhanVien::~CNhanVien() {}

void CNhanVien::input() {
	cout << "Nhap ma nhan vien: ";
	cin >> MaNhanVien;
	cin.ignore();
	cout << "Nhap ho va ten: ";
	getline(cin, HoVaTen);
	cout << "Nhap tuoi: ";
	cin >> Tuoi;
	cout << "Nhap so dien thoai: ";
	cin >> SDT;
	cout << "Nhap email: ";
	cin >> email;
	cout << "Nhap luong co ban: ";
	cin >> LuongCoBan;
}

void CNhanVien::output() {
	cout << "Ma nhan vien: " << MaNhanVien << endl;
	cout << "Ho va ten: " << HoVaTen << endl;
	cout << "Tuoi: " << Tuoi << endl;
	cout << "So dien thoai: " << SDT << endl;
	cout << "Email: " << email << endl;
	cout << "Luong co ban: " << LuongCoBan << endl;
}



//Coder
class CCoder :public CNhanVien {
private:
	int OT;
public:
	CCoder();
	CCoder(string MaNhanVien, string HoVaTen, int Tuoi, string SDT, string email, int LuongCoBan, int OT);
	~CCoder();
	void input() override;
	void output() override;
	int Luong() override;
};

CCoder::CCoder() : CNhanVien() {}

CCoder::CCoder(string MaNhanVien, string HoVaTen, int Tuoi, string SDT, string email, int LuongCoBan, int OT)
	: CNhanVien(MaNhanVien, HoVaTen, Tuoi, SDT, email, LuongCoBan), OT(OT) {}

CCoder::~CCoder() {}

void CCoder::input() {
	CNhanVien::input();
	cout << "Nhap so gio lam them: ";
	cin >> OT;
}

void CCoder::output() {
	CNhanVien::output();
	cout << "So gio lam them: " << OT << endl;
}

int CCoder::Luong() {
	return LuongCoBan + OT * 200000;
}

//Tester
class CTester :public CNhanVien {
private:
	int ErrorCount;
public:
	CTester();
	CTester(string MaNhanVien, string HoVaTen, int Tuoi, string SDT, string email, int LuongCoBan, int ErrorCount);
	~CTester();
	void input() override;
	void output() override;
	int Luong() override;

};

CTester::CTester() : CNhanVien() {}
CTester::CTester(string MaNhanVien, string HoVaTen, int Tuoi, string SDT, string email, int LuongCoBan, int ErrorCount)
	: CNhanVien(MaNhanVien, HoVaTen, Tuoi, SDT, email, LuongCoBan), ErrorCount(ErrorCount) {
}
CTester::~CTester() {}
void CTester::input() {
	CNhanVien::input();
	cout << "Nhap so luong loi phat hien: ";
	cin >> ErrorCount;
}
void CTester::output() {
	CNhanVien::output();
	cout << "So luong loi phat hien: " << ErrorCount << endl;
}
int CTester::Luong() {
	return LuongCoBan + ErrorCount * 100000;
}

int main() {
	int n;
	cout << "Nhap so luong nhan vien: ";
	cin >> n;
	CNhanVien* nv[100];
	for (int i = 0; i < n; i++) {
		int choice;
		cout << "Chon loai nhan vien (1: Coder, 2: Tester): ";
		cin >> choice;
		if (choice == 1) {
			nv[i] = new CCoder();
		}
		else if (choice == 2) {
			nv[i] = new CTester();
		}
		else {
			cout << "Lua chon khong hop le!" << endl;
			i--;
			continue;
		}
		nv[i]->input();
	}

	cout << "\nDanh sach nhan vien:\n";
	for (int i = 0; i < n; i++) {
		nv[i]->output();
		cout << endl;
	}
	int AverageSalary = 0;
	for (int i = 0; i < n; i++) {
		AverageSalary += nv[i]->Luong();
	}
	AverageSalary /= n;
	for (int i = 0; i < n; i++) {
		if (nv[i]->Luong() < AverageSalary) {
			cout << "Nhan vien co luong duoi trung binh:\n";
			nv[i]->output();
			cout << endl;
		}
	}
	return 0;
}