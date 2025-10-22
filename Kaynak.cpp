	#include <iostream>
	using namespace std;


	int main()
	{
		// Sharpe Oraný hesaplamasý için gerekli deðiþkenlerin tanýmlanmasý
		double yatirimgetiri; 
		double risksizfaiz;
		double standartsapma;
			

		// do-while döngüsü kurularak kullanýcýnýn 100 üzerinde bir deðer girememesi saðlanýr.
		do {
			cout << "Yatirim Getiri Degerini Giriniz: %";
			cin >> yatirimgetiri; // Kullanýcýdan yatýrým getirisini alýnýr.

			if (yatirimgetiri > 100) {
				// Geçersiz giriþ uyarýsý
				cout << "Lutfen 0-100 Arasinda Bir Deger Giriniz" << endl;


			}
		} while (yatirimgetiri > 100); // 100'den büyük olduðu sürece döngüyü tekrarla


		//Risksiz faiz giriþi
		do {
			cout << "Risksiz Getiri Degerini Giriniz: %";
			cin >> risksizfaiz;

			if (risksizfaiz > 100) {

				cout << "Lutfen 0-100 Arasinda Bir Deger Giriniz" << endl;


			}
		} while (risksizfaiz > 100);


		// Standart sapma giriþi
		do {
			cout << "Standart Sapma Degerini Giriniz: %";
			cin >> standartsapma;
	
	
			if (standartsapma > 100) {

				cout << "Lutfen 0-100 Arasinda Bir Deger Giriniz" << endl;

			}
	
		} while (standartsapma > 100);

		// Hesaplamalar Baþlangýcý
		double cýkarma; // (Yatýrým Getirisi - Risksiz Getiri) için geçici deðiþken
		cýkarma = yatirimgetiri - risksizfaiz; 

		double sharpeoraný; // Sharpe Oraný sonucu için deðiþken
		sharpeoraný = cýkarma / standartsapma;
		// Sharpe Oraný Formülü: (Yatýrým Getirisi - Risksiz Getiri) / Standart Sapma
		cout << "SHARPE ORANINIZ: ";
		cout << sharpeoraný; // Hesaplanan sharpe oranýný gösterir

		// Sharpe Oraný Yorumlamasý ve Deðerlendirmesi

		if (sharpeoraný > 3) {

			cout << "Mukemmel Sharpe Orani!";

		}

		if (sharpeoraný > 2 && sharpeoraný <= 3) {
		
			cout << "Cok Iyi Sharpe Orani!";

		}

		if (sharpeoraný > 1 && sharpeoraný <= 2) {

			cout << "Ýyi Sharpe Orani!";

		}

		if (sharpeoraný <= 1) {

			cout << "Kotu Sharpe Orani";

		}

		return 0;

	}