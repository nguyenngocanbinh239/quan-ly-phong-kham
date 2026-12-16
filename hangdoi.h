#ifndef HANGDOI_H
#define HANGDOI_H
#include "Header.h"
#include "benhnhan.h"
#include "danhsachbenhnhan.h"

struct NodeHD {
	benhNhan benhnhan;
	char stt[10];
	NodeHD* next;
};

typedef NodeHD* NODE_HD;
struct hangDoi {
	NODE_HD dau;
	NODE_HD cuoi;
};

void khoiTaoHD(hangDoi& hd);
NODE_HD taoNodeHD(NODE& bn);
void bocSo(hangDoi& hd, NODE& bn);
void taoSTT(hangDoi hd, NODE_HD& bn);
void hienThi_HD(hangDoi hd);
bool kiemtra(hangDoi hd, NODE bn);
benhNhan* goiBenhNhan(hangDoi& hd);



#endif