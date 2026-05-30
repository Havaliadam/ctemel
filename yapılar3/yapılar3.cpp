// yapılar3.cpp : Bu dosya 'main' işlevi içeriyor. Program yürütme orada başlayıp biter.
//

#include <iostream>
using namespace std;

struct  siparis
{
	string urun_adi;
	double fiyat;
};
struct musteri
{
	int musteri_id;
	string isim;
	siparis sp;


};

int main()
{
	musteri ali, ayse;
	ali.musteri_id = 139;
	ali.isim = "ali";
	ali.sp.fiyat = 1500;
	ali.sp.urun_adi = "kulaklik";

	ayse.musteri_id = 200;
	ali.isim = "ayse";
	ali.sp.fiyat = 4000;
	ali.sp.urun_adi = "laptop";

	musteri* musteri1 = &ali;
	musteri* musteri2 = &ayse;

	cout << musteri1->musteri_id << musteri1->isim << musteri1->sp.fiyat << musteri1->sp.urun_adi;
	cout << musteri2->musteri_id << musteri2->isim << musteri2->sp.fiyat << musteri2->sp.urun_adi;





  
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
