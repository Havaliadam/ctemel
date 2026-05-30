// yapılar2.cpp : Bu dosya 'main' işlevi içeriyor. Program yürütme orada başlayıp biter.
//

#include <iostream>
#define Max_Ogr 10
using namespace std;
struct Ogrenci {
    int no;
    string ad_soyad;
    float ort;
};
int main()
{
    Ogrenci ogr[Max_Ogr];
   //kayıt işlemi
    for (int i = 0; i < 3; i++) {
        cout << "Ad soyad giriniz:";
        cin >> ogr[i].ad_soyad;

        cout << "not  giriniz:";
        cin >> ogr[i].no;
    }//kayıt listeleme
    for (int i = 0; i < 3; i++) {
        cout << "Ad soyad giriniz:"<<ogr[i].ad_soyad<<endl;
        

        cout << "not  giriniz:"<<ogr[i].no<<endl<<"+++++++++++++++++++";
        ;
    }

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
