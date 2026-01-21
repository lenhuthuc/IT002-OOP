#include <iostream>
#include <string>
using namespace std;

class CConTrung
{
protected:
	int Stages;
	int* Stage;
public:
	CConTrung(int n) {
		Stages = n;
		Stage = new int[n];
	}
	virtual ~CConTrung() {
		delete[] Stage;
	}
	virtual void Input() {
		if (Stage != nullptr) delete[] Stage;
		Stage = new int[Stages];
		for (int i = 0; i < Stages; ++i) {
			cout << "Nhap giai doan thu " << i + 1 << " : ";
			cin >> Stage[i];
			cout << endl;
		}
	}
	virtual void Output() {
		for (int i = 0; i < Stages; ++i) {
			cout << "Giai doan thu " << i + 1 << " la : " << Stage[i] << endl;
		}
		cout << endl;
	}
	virtual string getLoai() = 0;
	virtual bool Rule() = 0;
};

class CMuoi : public CConTrung
{
public:
	CMuoi() : CConTrung(4) {}
	~CMuoi() {}
	void Input() override {
		CConTrung::Input();
	}
	void Output() override {
		CConTrung::Output();
	}
	string getLoai() override {
		return "Muoi";
	}
	bool Rule() override {
		if (Stage[0] < 1 || Stage[0] > 3) return false;
		if (Stage[1] < 4 || Stage[1] > 10) return false;
		if (Stage[2] < 2 || Stage[2] > 3) return false;
		if (Stage[3] < 5 || Stage[3] > 8) return false;
		return true;
	}
};

class CEch : public CConTrung
{
public:
	CEch() : CConTrung(5) {}
	~CEch() {}
	void Input() override {
		if (Stage != nullptr) delete[] Stage;
		Stages = 5;
		Stage = new int[Stages];
		for (int i = 0; i < Stages; ++i) {
			cout << "Nhap giai doan thu " << i + 1 << " : ";
			cin >> Stage[i];
			cout << endl;
		}
	}
	void Output() override {
		CConTrung::Output();
	}
	string getLoai() override {
		return "Ech";
	}
	bool Rule() override {
		if (Stage[0] < 1 || Stage[0] > 3) return false;
		if (Stage[1] < 6 || Stage[1] > 9) return false;
		if (Stage[2] < 1 || Stage[2] > 4) return false;
		if (Stage[3] < 2 || Stage[3] > 4) return false;
		return true;
	}
};

class CBuom : public CConTrung
{
public:
	CBuom() : CConTrung(4) {}
	~CBuom() {}
	void Input() override {
		CConTrung::Input();
	}
	void Output() override {
		CConTrung::Output();
	}
	string getLoai() override {
		return "Buom";
	}
	bool Rule() override {
		if (Stage[0] < 3 || Stage[0] > 8) return false;
		if (Stage[1] < 15 || Stage[1] > 16) return false;
		if (Stage[2] != 10) return false;
		if (Stage[3] < 2 || Stage[3] > 3) return false;
		return true;
	}
};

class CMoiTruong
{
private:
	int N;
	CConTrung** ds;
public:
	CMoiTruong() {
		N = 1;
		ds = new CConTrung * [N];
	}
	CMoiTruong(int _N) {
		N = _N;
		ds = new CConTrung * [N];
	}
	~CMoiTruong() {
		for (int i = 0; i < N; ++i) {
			delete ds[i];
		}
		delete[] ds;
	}
	void Input() {
		cout << "Nhap so luong con vat : ";
		cin >> N;
		if (ds != nullptr) delete[] ds;
		ds = new CConTrung * [N];
		for (int i = 0; i < N; ++i) {
			int choice;
			cout << "Chon loai vat (1 - Muoi , 2 - Ech , 3 - Buom) : ";
			cin >> choice;
			cout << endl;
			if (choice == 1) {
				ds[i] = new CMuoi;
			}
			else if (choice == 2) {
				ds[i] = new CEch;
			}
			else {
				ds[i] = new CBuom;
			}
			ds[i]->Input();
		}
	}
	void Output() {
		for (int i = 0; i < N; ++i) {
			cout << ds[i]->getLoai() << " : " << endl;
			ds[i]->Output();
		}
	}
	void Rule() {
		for (int i = 0; i < N; ++i) {
			if (!ds[i]->Rule()) {
				cout << "Con vat thu " << i + 1 << " khong tuan theo quy luat" << endl;
			}
		}
	}
	bool DaDangSinhHoc() {
		bool Ech = false;
		bool Muoi = false;
		bool Buom = false;
		for (int i = 0; i < N; ++i) {
			if (ds[i]->getLoai() == "Ech") Ech = true;
			else if (ds[i]->getLoai() == "Muoi") Muoi = true;
			else if (ds[i]->getLoai() == "Buom") Buom = true;
		}
		return (Ech && Muoi && Buom);
	}
};

int main() {
	CMoiTruong mt;
	mt.Input();

	cout << "\n=== THONG TIN CAC CON VAT ===\n";
	mt.Output();

	cout << "\n=== KIEM TRA QUY LUAT ===\n";
	mt.Rule();

	cout << "\n=== KIEM TRA DA DANG SINH HOC ===\n";
	if (mt.DaDangSinhHoc()) {
		cout << "Moi truong da co su da dang sinh hoc.\n";
	}
	else {
		cout << "Moi truong chua da dang sinh hoc.\n";
	}

	return 0;
}
