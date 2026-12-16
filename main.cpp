#include "Header.h"
#include "benhnhan.h"
#include "danhsachbenhnhan.h"
#include "MenuHienThi.h"
#include "danhsachthuoc.h"
#include "dulieumau.h"

int main() {
	danhSachBN ds;
	hangDoi hd;
	DanhSachThuoc dst;
	KetQuaKham kq;

	khoiTaoTuThuoc(dst);
	khoiTao_DanhSachBN(ds);
	khoiTaoHD(hd);

	themDuLieuMau(ds, hd, dst);
	tuyChonMenu(ds, hd,dst,kq);

	return 0;
}