#include "hamphu.h"

void dateHienTai(char ngayKham[])
{
	time_t now = time(NULL);
	tm* t = localtime(&now);

	sprintf(ngayKham, "%d/%d/%d", t->tm_mday, t->tm_mon, t->tm_year + 1900);
}

void hoanVi(int a, int b)
{
	int c = a;
	a = b;
	b = c;
}

void xoaManHinh()
{
	system("cls");
}