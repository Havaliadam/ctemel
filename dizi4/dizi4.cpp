// dizi4.cpp : Bu dosya 'main' işlevi içeriyor. Program yürütme orada başlayıp biter.
//

#include <iostream>
using namespace std;
#include <Windows.h>
int main()
{
    char soru1[] = "ismin ne?";
    string soru2 = "nerede yasiyorsun";
    char cevap1 [30];
    string cevap2;
    cout << soru1;
    cin >> cevap1;

    cout << soru2;
    cin >> cevap2;

    cout << "merhaba," << cevap1<<endl;
    cout << ".da otuyurorum" << cevap2;

    ////char kr[10] = { 'A','B','C','D','\0' };
    //char kr[] = "ABCD";
    //kr[0] = 'F';
    //
    //cout << kr;
    //string kelime = "Murat";
    //kelime[0] = 'X';
    //cout << kelime;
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
