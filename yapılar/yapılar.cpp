// yapılar.cpp : Bu dosya 'main' işlevi içeriyor. Program yürütme orada başlayıp biter.
//

#include <iostream>
using namespace std;

struct ogrenci {
    string ad;
    string soyad;
    int ogrno;
};

int main()
{
    
    ogrenci ogr1;
    ogr1.ad = "ayhan";
    ogr1.soyad = "celik";
    ogr1.ogrno = 60;

    ogrenci ogr2;
    ogr2.ad = "hakan";
    ogr2.soyad = "volkan";
    ogr2.ogrno = 80;


    cout << ogr1.ad << endl << ogr1.soyad <<endl << ogr1.ogrno;
    cout << ogr2.ad << endl << ogr2.soyad << endl << ogr2.ogrno;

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
