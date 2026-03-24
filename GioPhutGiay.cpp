#include<iostream>
#include <iomanip>
#include"GioPhutGiay.h"
using namespace std;

/*
Nhap: Nhap gio phut giay hop le
Input: iGio, iPhut, iGiay (nhap tu ban phim)
Output: Gan gia tri hop le cho gio, phut, giay
Thuat toan:
1. Nhap gio:
   - Lap den khi iGio nam trong [0, 23]
   - Neu sai -> thong bao va nhap lai
2. Nhap phut:
   - Lap den khi iPhut nam trong [0, 59]
   - Neu sai -> thong bao va nhap lai
3. Nhap giay:
   - Lap den khi iGiay nam trong [0, 59]
   - Neu sai -> thong bao va nhap lai
4. Ket thuc khi tat ca hop le
*/
void cGioPhutGiay::Nhap()
{
	cout << "Nhap gio: ";
	while (cin >> iGio)
	{
		if (iGio < 0 || iGio > 23)
		{
			cout << "Nhap lai gio: ";
			continue;
		}
		else
			break;
	}
	cout << "Nhap phut: ";
	while (cin >> iPhut)
	{
		if (iPhut < 0 || iPhut > 59)
		{
			cout << "Nhap lai phut: ";
			continue;
		}
		else
			break;
	}
	cout << "Nhap giay: ";
	while (cin >> iGiay)
	{
		if (iGiay < 0 || iGiay > 59)
		{
			cout << "Nhap lai giay: ";
			continue;
		}
		else
			break;
	}
}

/*
TinhCongThemMotGiay: Tinh thoi diem sau khi cong them 1 giay
Input: iGio, iPhut, iGiay (thoi gian hop le)
Output: Cap nhat lai gio, phut, giay sau khi tang 1 giay
Thuat toan:
1. Tang iGiay len 1
2. Neu iGiay == 60:
    - Gan iGiay = 0
    - Tang iPhut len 1
3. Neu iPhut == 60:
    - Gan iPhut = 0
	- Tang iGio len 1
4. Neu iGio == 24:
    - Gan iGio = 0
5. Ket thuc
*/
void cGioPhutGiay::TinhCongThemMotGiay()
{
	iGiay++;

	if (iGiay == 60)
	{
		iGiay = 0;
		iPhut++;

		if (iPhut == 60)
		{
			iPhut = 0;
			iGio++;

			if (iGio == 24)
			{
				iGio = 0;
			}
		}
	}
}

/*
Xuat: Xuat thoi gian gio phut giay ra man hinh
Input: iGio, iPhut, iGiay
Output: In thoi gian dang hh:mm:ss (2 chu so moi thanh phan)
Thuat toan:
1. In thong bao mo dau
2. Su dung setw(2) va setfill('0') de dinh dang 2 chu so
3. In iGio, iPhut, iGiay theo dang hh:mm:ss
*/
void cGioPhutGiay::Xuat()
{
	cout << "Gio phut giay sau khi cong them 1s la: ";
	cout << setw(2) << setfill('0') << iGio << ":"
		<< setw(2) << setfill('0') << iPhut << ":"
		<< setw(2) << setfill('0') << iGiay;
}
