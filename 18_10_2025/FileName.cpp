
#include <stdio.h>
#include <iostream>
using namespace std;

int main()
{
	//================= BÀI 1 =========================//
	int birthyear;
	cout << "Moi thay nhap vao nam sinh: ";
	cin >> birthyear;
	int age = 2025 - birthyear;
	cout << "Tuoi cua thay la: " << age << endl;


	//================= BÀI 2 ========================//
	char ch;
	cout << "Moi thay nhap chu can doi: ";
	cin >> ch;
	if (ch >= 'a' && ch <= 'z')
	{
		ch = ch - ('a' - 'A');
	}
	cout << "Chu in hoa la: " << ch;


	//================= BÀI 3========================//
	int menhgia[9] = { 500000,200000,100000,50000,20000,10000,5000,2000,1000 };
	int SoTien, MenhGiaUuTien, TienQuyDoi[9] = { 0 };
	cout << "\nMoi thay nhap so tien can quy doi: ";
	cin >> SoTien;
	int SoTienGoc = SoTien;
	cout << "Moi thay nhap menh gia uu tien: ";
	cin >> MenhGiaUuTien;
	for (int i = 0; SoTien >= 1000; i++)
	{
		if (menhgia[i] <= MenhGiaUuTien)
		{
			TienQuyDoi[i] = SoTien / menhgia[i];
			SoTien %= menhgia[i];
		}
	}
	cout << "\n" << SoTienGoc << "=";
	for (int i = 0; i < 9; i++)
	{
		if (i == 8)
		{
			cout << menhgia[i] << "x" << TienQuyDoi[i];
			break;
		}
		cout << menhgia[i] << "x" << TienQuyDoi[i] << "+";
	}

}