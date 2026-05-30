// ornek.cpp : Bu dosya 'main' işlevi içeriyor. Program yürütme orada başlayıp biter.
//

#include <iostream>
using namespace std;
int main()
{
    int yas;
    char cinsiyet;
   
    cout << " yas giriniz:" << "\n";
    cin >> yas;
    cout << "cinsiyet giriniz (E/K)" << "\n";
    cin >> cinsiyet;

    if (yas >= 18 && cinsiyet == 'E') {
        cout << " askerlere gidebilir";

    }
    else {
        cout << " askerlere gidemez";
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
//   6. Bu projeyi daha sonra yeniden açmak için Dosya > Aç > Proje'ye gidip .sln uzantılı dosyayı seçin.

     /*
     int sayi;
    cout << "bir sayi giriniz:";
    cin >> sayi;
    if (sayi / 2 == 0) {
        cout << "sayi cift";

    }
    else if (sayi / 2 == 1) {
        cout << "sayi tek:";

    }
    */

