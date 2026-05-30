// pointer yapı işaret.cpp : Bu dosya 'main' işlevi içeriyor. Program yürütme orada başlayıp biter.
//

#include <iostream>
using namespace std;
struct urun{
	int agirlik;
float fiyat;
};

int main()
{
	urun elma;
	elma.agirlik = 20000;
	elma.fiyat = 40;

	cout << "elmanın agirligi" << elma.agirlik << "- fiyat:" << elma.fiyat<<endl;



	urun *elma2=&elma;
	cout << "elmanın agirligi" << elma2->agirlik << "- fiyat:" << elma2->fiyat << endl;
	elma2->agirlik = 4000;
	cout << "elmanın agirligi" << elma.agirlik << "- fiyat:" << elma.fiyat << endl;
	cout << "elmanın agirligi" << elma2->agirlik << "- fiyat:" << elma2->fiyat << endl;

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
