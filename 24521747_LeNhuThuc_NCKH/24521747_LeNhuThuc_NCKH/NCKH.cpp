#include <iostream>
#include <string>
#include <unordered_map>
using namespace std;

//===================================Tac Gia=======================================//
class CTacGia {
private:
	string MaGV;
	string TenGV;
	string ChuyenNganh;
	string SDT;
public:
	CTacGia() {
		 MaGV = "";
		 TenGV = "";
		 ChuyenNganh = "";
		 SDT = "";
	}
	~CTacGia() {}
	friend istream& operator>>(istream& is, CTacGia& gv) {
		cout << "\nNhap ma giang vien : "; is >> gv.MaGV;
		cout << "\nNhap ten giang vien : "; {
			is.ignore(); 
			getline(is, gv.TenGV);
		}
		cout << "\nNhap chuyen nganh : "; is >> gv.ChuyenNganh;
		cout << "\nNhap so dien thoai : "; is >> gv.SDT;
		return is;
	}

	friend ostream& operator<<(ostream& os, const CTacGia& gv) {
		cout << "\nMa giang vien : "; os << gv.MaGV;
		cout << "\nTen giang vien : "; os << gv.TenGV;
		cout << "\nChuyen nganh giang vien : "; os << gv.ChuyenNganh;
		cout << "\nSo dien thoai giang vien : "; os << gv.SDT;
		return os;
	}

	string getMaGV() const {
		return MaGV;
	}
};

//===================================Danh muc=======================================//

class CDanhMuc {
public:
	CDanhMuc() {}
	virtual ~CDanhMuc() {}
	virtual string getLoaiDanhMuc() = 0;
	virtual string getloaiDanhMucChiTiet() = 0;
	virtual int getSoTiet() = 0;
};

class CDanhMucTapChi :public CDanhMuc {
public:
	CDanhMucTapChi() {}
	virtual~CDanhMucTapChi() {}
	string getLoaiDanhMuc() override {
		return "Danh muc tap chi";
	}
};

class CDanhMucHoiNghi :public CDanhMuc {
public:
	CDanhMucHoiNghi() {}
	virtual~CDanhMucHoiNghi() {}
	string getLoaiDanhMuc() override {
		return "Danh muc hoi nghi";
	}
};

class CDanhMucTapChiISI : public CDanhMucTapChi {
public:
	CDanhMucTapChiISI() {}
	~CDanhMucTapChiISI() {}
	int getSoTiet() {
		return 5000;
	}
	string getloaiDanhMucChiTiet() {
		return "ISI";
	}
};

class CDanhMucTapChiScopus : public CDanhMucTapChi {
public:
	CDanhMucTapChiScopus() {}
	~CDanhMucTapChiScopus() {}
	int getSoTiet() {
		return 2500;
	}
	string getloaiDanhMucChiTiet() {
		return "Scopus";
	}
};

class CDanhMucTapChiNonIndex : public CDanhMucTapChi {
public:
	CDanhMucTapChiNonIndex() {}
	~CDanhMucTapChiNonIndex() {}
	int getSoTiet() {
		return 5000;
	}
	string getloaiDanhMucChiTiet() {
		return "Non-Index";
	}
};

class CDanhMucHoiNghiCoreRanking : public CDanhMucHoiNghi {
public:
	CDanhMucHoiNghiCoreRanking() {}
	~CDanhMucHoiNghiCoreRanking() {}
	int getSoTiet() {
		return 1000;
	}
	string getloaiDanhMucChiTiet() {
		return "Core Ranking";
	}
};

class CDanhMucHoiNghiKhongPhaiCoreRanking : public CDanhMucHoiNghi {
public:
	CDanhMucHoiNghiKhongPhaiCoreRanking() {}
	~CDanhMucHoiNghiKhongPhaiCoreRanking() {}
	int getSoTiet() {
		return 1000;
	}
	string getloaiDanhMucChiTiet() {
		return "Khong phai Core Ranking";
	}
};

//===================================De Tai Nghien Cuu Khoa Hoc=======================================//
class DTNCKH {
private:
	string MaDeTai;
	string TenDeTai;
	string NgayDangKy;
	int THoiGianThucHien;
	string NgayNghiemThu;
	int SoLuongBaiBaoSeCongBo;
	unordered_map <string, int> DanhMucNghienCuu;
public:
	DTNCKH() {
		MaDeTai = "";
		TenDeTai = "";
		NgayDangKy = "";
		THoiGianThucHien = 0;
		NgayNghiemThu = "";
		SoLuongBaiBaoSeCongBo = 0;
		DanhMucNghienCuu.clear();
	}
	~DTNCKH() {}
	void Input() {
		cout << "\nNhap ma de tai : "; cin >> MaDeTai;
		cout << "\nNhap ten de tai : "; cin.ignore(); getline(cin, TenDeTai);
		cout << "\nNhap ngay dang ky (dd/mm/yyyy) : "; cin >> NgayDangKy;
		cout << "\nNhap thoi gian thuc hien (thang) : "; cin >> THoiGianThucHien;
		cout << "\nNhap ngay nghiem thu (dd/mm/yyyy) : "; cin >> NgayNghiemThu;
		cout << "\nNhap so luong bai bao se cong bo : "; cin >> SoLuongBaiBaoSeCongBo;
		for (int i = 0; i < SoLuongBaiBaoSeCongBo; i++) {
			cout << "\nNhap loai danh muc nghien cuu (1: Tap Chi ISI, 2: Tap Chi Scopus, 3: Tap Chi Non-Index, 4: Hoi Nghi Core Ranking, 5: Hoi Nghi Khong Phai Core Ranking): ";
			int choice;
			cin >> choice;
			switch (choice)
			{
			case 1 :
				DanhMucNghienCuu["ISI"]++;
				break;
			case 2:
				DanhMucNghienCuu["Scopus"]++;
				break;
			case 3:
				DanhMucNghienCuu["Non-Index"]++;
				break;
			case 4:
				DanhMucNghienCuu["Core Ranking"]++;
				break;
			case 5:
				DanhMucNghienCuu["Khong phai Core Ranking"]++;
				break;
			default:
				break;
			}
		}
	}

	void Output() {
		cout << "\nMa de tai: " << MaDeTai;
		cout << "\nTen de tai: " << TenDeTai;
		cout << "\nNgay dang ky: " << NgayDangKy;
		cout << "\nThoi gian thuc hien: " << THoiGianThucHien << " thang";
		cout << "\nNgay nghiem thu: " << NgayNghiemThu;
		cout << "\nSo luong bai bao se cong bo: " << SoLuongBaiBaoSeCongBo;
		cout << "\nDanh muc nghien cuu: ";
		for (const auto& item : DanhMucNghienCuu) {
			cout << "\n- " << item.first << ": " << item.second << " bai bao";
		}
	}

	string getMaDeTai() const {
		return MaDeTai;
	}

	string getTenDeTai() const {
		return TenDeTai;
	}

	int getSoLuongBaiBaoSeCongBo() const {
		return SoLuongBaiBaoSeCongBo;
	}

	unordered_map<string, int> getDanhMucNghienCuu() const {
		return DanhMucNghienCuu;
	}

	int getThoiGianThucHien() const {
		return THoiGianThucHien;
	}

	string getNgayNghiemThu() const {
		return NgayNghiemThu;
	}

	string getNgayDangKy() const {
		return NgayDangKy;
	}

	bool KiemTraDieuKienNgiemTHu(unordered_map <string,int>& mark) {
		for (auto& item : DanhMucNghienCuu) {
			if (mark[item.first] < item.second) {
				return false; 
			}
		}
		return true;
	}
};

class CDanhSachDeTaiNCKH {
private:
	int N;
	DTNCKH* ds;
public:
	CDanhSachDeTaiNCKH() {
		N = 0;
	}
	~CDanhSachDeTaiNCKH() {
		delete[] ds;
	}

	void Input() {
		cout << "\nNhap so luong de tai nghien cuu : ";
		cin >> N;
		ds = new DTNCKH [N];
		for (int i = 0; i < N; ++i) {
			cout << "\nNhap de tai thu " << i + 1 << " : ";
			ds[i].Input();
		}
	}

	DTNCKH getDTNKH(string s) {
		for (int i = 0; i < N; ++i) {
			if (ds[i].getMaDeTai() == s) return ds[i];
		}
		return DTNCKH();
	}

	int getN() {
		return N;
	}

};
//===================================Bai Bao Khoa Hoc=======================================//

class CBaiBaoKhoaHoc {
private:
	string MaBaiBao;
	string TenBaiBao;
	string LienKetThamChieu;
	int NamXuatBan;
	CTacGia TacGiaChinh;
	int SoLuongDongTacGia;
	CTacGia* DanhSachDongTacGia;
	CDanhMuc* DanhMuc;
	string MaDeTaiNghienCuu;
public:
	CBaiBaoKhoaHoc() {
		MaBaiBao = "";
		TenBaiBao = "";
		LienKetThamChieu = "";
		NamXuatBan = 0;
		SoLuongDongTacGia = 0;
		string MaDeTaiNghienCuu = "";
	}
	~CBaiBaoKhoaHoc() {
		delete[] DanhSachDongTacGia;
		delete DanhMuc;
	}
	void Input() {
		cout << "\nNhap ma bai bao : "; cin >> MaBaiBao;
		cout << "\nNhap ten bai bao : "; 
		cin.ignore(); 
		getline(cin, TenBaiBao);
		cout << "\nNhap lien ket tham chieu : "; cin >> LienKetThamChieu;
		cout << "\nNhap nam xuat ban : "; cin >> NamXuatBan;
		cout << "\nNhap thong tin tac gia chinh : "; cin >> TacGiaChinh;	
		cout << "\nNhap so luong dong tac gia : "; cin >> SoLuongDongTacGia;
		DanhSachDongTacGia = new CTacGia[SoLuongDongTacGia];
		for (int i = 0; i < SoLuongDongTacGia; i++) {
			cout << "\nNhap thong tin dong tac gia thu " << i + 1 << ": ";
			cin >> DanhSachDongTacGia[i];
		}
		cout << "\nChon danh muc (1 - danh muc tap chi, 2 - danh muc hoi nghi) ";
		int Choice;
		cin >> Choice;
		if (Choice == 1)
		{
			cout << "\nChon loai danh muc tap chi (1 - ISI, 2 - Scopus, 3 - Non-Index): ";
			int subChoice;
			cin >> subChoice;
			switch (subChoice) {
			case 1:
				DanhMuc = new CDanhMucTapChiISI();
				break;
			case 2:
				DanhMuc = new CDanhMucTapChiScopus();
				break;
			case 3:
				DanhMuc = new CDanhMucTapChiNonIndex();
				break;
			default:
				cout << "Lua chon khong hop le!";
				return;
			}
		}
		else if (Choice == 2) {
			cout << "\nChon loai danh muc hoi nghi (1 - Core Ranking, 2 - Khong phai Core Ranking): ";
			int subChoice;
			cin >> subChoice;
			switch (subChoice) {
			case 1:
				DanhMuc = new CDanhMucHoiNghiCoreRanking();
				break;
			case 2:
				DanhMuc = new CDanhMucHoiNghiKhongPhaiCoreRanking();
				break;
			default:
				cout << "Lua chon khong hop le!";
				return;
			}
		}
		else {
			cout << "Lua chon khong hop le!";
			return;
		}
		cout << "\nCo thuoc de tai nghien cuu nao khong ? (1 - Khong, 2 - Co) ";
		int choice;
		cin >> choice;
		switch (choice)
		{
		case 1:
			MaDeTaiNghienCuu = "";
			break;
		case 2:
			cout << "\nNhap ma de tai nghien cuu : ";
			cin >> MaDeTaiNghienCuu;
			break;
		default:
			MaDeTaiNghienCuu = "";
			break;
		}
	}

	string getMaBaiBao() const {
		return MaBaiBao;
	}

	string getTenBaiBao() const {
		return TenBaiBao;
	}

	string getLienKetThamChieu() const {
		return LienKetThamChieu;
	}

	int getNamXuatBan() const {
		return NamXuatBan;
	}

	CTacGia getTacGiaChinh() const {
		return TacGiaChinh;
	}

	int getSoLuongDongTacGia() const {
		return SoLuongDongTacGia;
	}

	CTacGia* getDanhSachDongTacGia() const {
		return DanhSachDongTacGia;
	}

	CDanhMuc* getDanhMuc() const {
		return DanhMuc;
	}

	string getMaDeTaiNghienCuu() const {
		return MaDeTaiNghienCuu;
	}

	CTacGia& getFindDongTacGia(int index) {
		return DanhSachDongTacGia[index];
	}
};

class CDanhSachBaiBao {
private:
	int N;
	CBaiBaoKhoaHoc* ds;
public:
	CDanhSachBaiBao() {}
	~CDanhSachBaiBao() {
		delete[] ds;
	}
	void Input() {
		cout << "\nNhap so luong bai bao : ";
		cin >> N;
		ds = new CBaiBaoKhoaHoc[N];
		for (int i = 0; i < N; ++i) {
			cout << "\nNhap bai bao thu " << i + 1;
			ds[i].Input();
		}
	}

	int TongSoTietCuaMotGiangVien(string s) {
		double total = 0;
		for (int i = 0; i < N; ++i) {
			if (ds[i].getTacGiaChinh().getMaGV() == s) {
				total += ds[i].getDanhMuc()->getSoTiet() * ((ds[i].getMaDeTaiNghienCuu() == "") ? 1 : 0.65) * 0.5;
			}
			for (int j = 0; j < ds[i].getSoLuongDongTacGia(); ++j) {
				if (ds[i].getFindDongTacGia(j).getMaGV() == s) {
					total += ds[i].getDanhMuc()->getSoTiet() * ((ds[i].getMaDeTaiNghienCuu() == "") ? 1 : 0.65) * (1 / ds[i].getSoLuongDongTacGia());
				}
			}
		}
		return total;
	}

	unordered_map <string, int> getDanhMucNghienCuu(string maDeTai) {
		unordered_map<string, int> mark;
		for (int i = 0; i < N; ++i) {
			if (ds[i].getMaDeTaiNghienCuu() == maDeTai) {
				mark[ds[i].getDanhMuc()->getloaiDanhMucChiTiet()]++;
			}
		}
		return mark;
	}
};

int main() {
	CDanhSachBaiBao dsbb;
	dsbb.Input();
	string s;
	cout << "\nNhap ten giang vien muon kiem tra so tiet ";
	cin.ignore();
	getline(cin, s);
	cout << "\nTong so tiet cua giang vien " << s << " la " << dsbb.TongSoTietCuaMotGiangVien(s);
	CDanhSachDeTaiNCKH dsdt;
	dsdt.Input();
	cout << "\nNhap ma de tai khoa hoc muon kiem tra : ";
	cin >> s;
	if (dsdt.getDTNKH(s).getMaDeTai() == "") {
		cout << "\nKhong co de tai khoa hoc nao";
		return 0;
	}
	else {
		cout << "\nThong tin de tai khoa hoc : ";
		dsdt.getDTNKH(s).Output();
		unordered_map<string, int> mark = dsdt.getDTNKH(s).getDanhMucNghienCuu();
		if (dsdt.getDTNKH(s).KiemTraDieuKienNgiemTHu(mark)) {
			cout << "\nDe tai " << s << " du dieu kien nghiem thu";
		}
		else {
			cout << "\nDe tai " << s << " khong du dieu kien nghiem thu";
		}
	}
	return 0;
}