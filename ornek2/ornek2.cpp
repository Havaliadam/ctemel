// ornek2.cpp : Bu dosya 'main' işlevi içeriyor. Program yürütme orada başlayıp biter.
//
/*


girilen iki sayı aralığındali sayiların toplamaı

*/
#include <iostream>
using namespace std;
#include <Windows.h>
int main()
{
	SetConsoleOutputCP(1254);
	SetConsoleCP(1254);
	int k_sayi;
	cout << "küçük sayi değeri giriniz:\n";
	cin >> k_sayi;
	int b_sayi;
	cout << "büyük sayı değeri giriniz\n";
	cin >> b_sayi;
	int toplam=0;
	

	for (int i = k_sayi; i <= b_sayi; i++) {
		toplam +=  i;
	}


	cout << "aradaki sayilarin toplamı:" << toplam;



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
