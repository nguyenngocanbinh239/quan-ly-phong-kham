#include "dulieumau.h"
#include <cstdlib>

static void themBN_Mau(danhSachBN& ds, const char* hoTen, const char* ngaySinh,
	bool gioiTinh, const char* lydo)
{
	NODE p = new Node;
	strcpy(p->data.hoTen, hoTen);
	strcpy(p->data.ngaySinh, ngaySinh);
	p->data.gioiTinh = gioiTinh;
	strcpy(p->data.lydoKham, lydo);
	p->next = NULL;

	taoMaBN(ds, p->data);                 // tạo mã TRƯỚC khi nối node

	if (ds.dau == NULL) ds.dau = ds.cuoi = p;
	else { ds.cuoi->next = p; ds.cuoi = p; }
}

static void themThuoc_Mau(DanhSachThuoc& dst, const char* ten, int nam, double gia)
{
	NODE_THUOC p = new NodeThuoc;
	strcpy(p->data.tenThuoc, ten);
	p->data.namTiepNhan = nam;
	p->data.donGia = gia;
	p->next = NULL;

	int stt = (dst.dau == NULL) ? 1 : atoi(dst.cuoi->data.maThuoc) + 1;
	sprintf(p->data.maThuoc, "%04d", stt);

	if (dst.dau == NULL) dst.dau = dst.cuoi = p;
	else { dst.cuoi->next = p; dst.cuoi = p; }
}

static void themHD_Mau(hangDoi& hd, NODE bn)
{
	NODE_HD p = taoNodeHD(bn);

	int stt = (hd.dau == NULL) ? 1 : atoi(hd.cuoi->stt) + 1;
	sprintf(p->stt, "%03d", stt);

	if (hd.dau == NULL) hd.dau = hd.cuoi = p;
	else { hd.cuoi->next = p; hd.cuoi = p; }
}

void themDuLieuMau(danhSachBN& ds, hangDoi& hd, DanhSachThuoc& dst)
{
	// ----- Benh nhan (gioiTinh: 0 = Nam, 1 = Nu) -----
	if (ds.dau == NULL)
	{
		themBN_Mau(ds, "Nguyen Van An", "12/5/1990", 0, "Sot cao, ho keo dai");
		themBN_Mau(ds, "Tran Thi Binh", "3/11/1985", 1, "Dau dau, chong mat");
		themBN_Mau(ds, "Le Hoang Cuong", "25/8/2001", 0, "Dau bung, buon non");
		themBN_Mau(ds, "Pham Thi Dung", "7/2/1978", 1, "Dau khop goi");
		themBN_Mau(ds, "Vo Minh Em", "30/12/2015", 0, "Sot, nghet mui");
		themBN_Mau(ds, "Dang Thi Phuong", "18/6/1995", 1, "Kho tho, tuc nguc");
	}

	// ----- Tu thuoc -----
	if (dst.dau == NULL)
	{
		themThuoc_Mau(dst, "Paracetamol 500mg", 2024, 2000);
		themThuoc_Mau(dst, "Amoxicillin 500mg", 2024, 3500);
		themThuoc_Mau(dst, "Vitamin C 1000mg", 2025, 1500);
		themThuoc_Mau(dst, "Ibuprofen 400mg", 2023, 2500);
		themThuoc_Mau(dst, "Omeprazole 20mg", 2025, 4000);
		themThuoc_Mau(dst, "Cetirizine 10mg", 2024, 1800);
	}

	// ----- Hang doi: boc so cho 4 benh nhan dau -----
	if (hd.dau == NULL)
	{
		NODE p = ds.dau;
		for (int i = 0; i < 4 && p != NULL; i++, p = p->next)
			themHD_Mau(hd, p);
	}
}