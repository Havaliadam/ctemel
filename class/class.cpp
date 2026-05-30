// class.cpp : Bu dosya 'main' işlevi içeriyor. Program yürütme orada başlayıp biter.
//

#include <iostream>
using namespace std;
class araba {
private:
    string marka;
    int hiz;
public:
    void bilgileriGoster() {
        cout << "marka:" << marka << " hiz:" << hiz << "km/h" << endl;
    }
    void sethiz(int yeniHiz) {
        hiz = yeniHiz;
        if (yeniHiz < 0)
            hiz = 0;
    }

    void setmarka(string yenimarka) {
        marka = yenimarka;
    }
    int getHiz() {
        return hiz;
    }
    string getmarka() {
        return marka;
    }

};


int main()
{
    araba benimarabam;
    benimarabam.setmarka("opel");
    benimarabam.sethiz(180);

    cout << benimarabam.getmarka() << endl;
    cout << benimarabam.getHiz() << endl;
    benimarabam.bilgileriGoster();

    benimarabam.sethiz(-100);
    benimarabam.bilgileriGoster();

    benimarabam.sethiz(-200);
    benimarabam.bilgileriGoster();


   /* benimarabam.marka = "toyota";
    benimarabam.hiz = 120;
    benimarabam.bilgileriGoster();

    benimarabam.marka = "ford";
    benimarabam.hiz = 200;
    benimarabam.bilgileriGoster();*/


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
