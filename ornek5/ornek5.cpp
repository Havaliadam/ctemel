// ornek5.cpp : Bu dosya 'main' işlevi içeriyor. Program yürütme orada başlayıp biter.
//
#include<cmath>
#include <iostream>
using namespace std;
#include <Windows.h>
int main()
{
   
	SetConsoleOutputCP(1254);
	SetConsoleCP(1254);
	char line[150];
	int i, v, c, ch, d, s, o;
	o = v = c = ch = d = s = 0;
	cout << "Bir satir ifade giriniz :\n";
	gets(line);
	for (i = 0; line[i] != '\0'; ++i)
	{
		if (line[i] == 'a' || line[i] == 'e' || line[i] == 'i' || line[i] == 'o' || line[i] == 'u' || line[i] == 'A' || line[i] == 'E' || line[i] == 'I' || line[i] == 'O' || line[i] == 'U')
			++v;
		else if ((line[i] >= 'a' && line[i] <= 'z') || (line[i] >= 'A' && line[i] <= 'Z'))
			++c;
		else if (line[i] >= '0' && line[i] <= '9')
			++d;
		else if (line[i] == ' ')
			++s;
	}
	cout << "Unlu harfler: " << v;
	cout << "\nUnsuz harfler: " << c;
	cout << "\nRakam: " << d;
	cout << "\nBosluk: " << s;
	/*int num, ans;
	cout << "Herhangi bir sayi giriniz: ";
	cin >> num;
	ans = pow(num, 0.5);
	cout << "\n" << num << " Sayisinin Karekoku: " << ans;*/


	////klavyeden girilen fiyat degerinie %18 kdv ekleyip fiyatını bulan 
	//
	//double fiyat;
	//cout << "fiyat giriniz:";
	//cin >> fiyat;
	//fiyat = ((fiyat * 18) / 100)+fiyat;
	//cout << "kdv li toplam fiyat:" << fiyat;
	/*// tek çift sayıları bulmaint sayi;
	cout << "bir sayi giriniz:";
	cin >> sayi;
	for (int i = 0; i < sayi; i++) {
		if (i % 2 != 0) {
			cout << i<<endl;
		}
		
	}*/
	return 0;
}

// Programı çalıştır: Ctrl + F5 veya Hata Ayıkla > Hata Ayıklamadan Başlat menüsü
// Programda hata ayıkla: F5 veya Hata Ayıkla > Hata Ayıklamayı Başlat menüsü

// Kullanmaya Başlama İpuçları: 
//   1. Dosyaları eklemek/yönetmek için Çözüm Gezgini penceresini kullanın
//   2. Kaynak denetimine bağlanmak için Takım Gezgini penceresini kullanın
//   3. Derleme çıktısını ve diğer iletileri görmek için Çıktı penceresini kullanın
//   4. Hataları görüntülemek için Hata Listesi penceresini kullanın
//   5. Yeni kod dosyaları oluşturmak için Projeye Git > Yeni Öğe ekle veya varolan kod dosyalarını projeye eklemek için Proje > Var Olan Öğeyi Ekle adımlarını izleyin
//   6. Bu projeyi daha sonra yeniden açmak için Dosya > Aç > Proje'ye gidip .sln uzantılı dosyayı seçin
