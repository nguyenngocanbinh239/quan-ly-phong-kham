#include "hangdoi.h"
#include "benhnhan.h"
#include "danhsachbenhnhan.h";

void khoiTaoHD(hangDoi& hd)
{
	hd.cuoi = hd.dau = NULL;
}

NODE_HD taoNodeHD(NODE& bn)
{
	NODE_HD p = new NodeHD;
	p->benhnhan = bn->data;
	p->next = NULL;
	return p;
}

void taoSTT(hangDoi hd, NODE_HD& bn)
{
	if (hd.dau == NULL)
	{
		sprintf(bn->stt, "001");
	}
	else
	{
		int so = atoi(hd.cuoi->stt);
		sprintf(bn->stt, "%03d", so + 1);
	}
}

void bocSo(hangDoi& hd, NODE& bn)
{
	if (kiemtra(hd, bn))
	{
		return;
	}
	NODE_HD p = taoNodeHD(bn);
	taoSTT(hd, p);

	if (hd.dau == NULL)
	{
		hd.dau = hd.cuoi = p;
	}
	else
	{
		NODE_HD tmp = hd.dau;
		while (tmp->next != NULL)
		{
			tmp = tmp->next;
		}
		tmp->next = p;
		hd.cuoi = p;
	}
	bn->data.trangthai = ChoKham;
	p->benhnhan.trangthai = ChoKham;
	cout << "\nBoc so thanh cong!";
	cout << "\nSo thu tu benh nhan: " << p->stt;
	cout << endl;
}

void hienThi_HD(hangDoi hd)
{
	NODE_HD tmp = hd.dau;
	while (tmp != NULL)
	{
		cout << "\nSo Thu Tu: " << tmp->stt;
		hienthiThongTin_BN(tmp->benhnhan);
		tmp = tmp->next;
	}
}

bool kiemtra(hangDoi hd, NODE bn)
{
	NODE_HD tmp = hd.dau;

	while (tmp != NULL)
	{
		if (strcmp(tmp->benhnhan.maBN, bn->data.maBN) == 0)
		{
			cout << "\nBenh nhan da boc so, khong the thuc hien !!";
			cout << "\nSo thu tu da boc : " << tmp->stt;
			return true;
		}
		tmp = tmp->next;
	}
	return false;
}

benhNhan* goiBenhNhan(hangDoi& hd)
{
	if (hd.dau == NULL)
		return NULL;
	NODE_HD tmp = hd.dau;
	benhNhan* bn = new benhNhan(tmp->benhnhan);   

	hd.dau = tmp->next;
	if (hd.dau == NULL)        
		hd.cuoi = NULL;

	delete tmp;
	return bn;
}

