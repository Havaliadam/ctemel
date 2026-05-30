// ogrenciprogramı.cpp : Bu dosya 'main' işlevi içeriyor. Program yürütme orada başlayıp biter.
//

#include <iostream>
#include <iostream>
#include <vector>
#include <string>
using namespace std;

struct Ogrenci {
    int numara;
    string isim;
};

vector<Ogrenci> ogrenciler;

void ogrenciEkle() {
    Ogrenci yeni;
    cout << "Ogrenci numarasi: ";
    cin >> yeni.numara;
    cout << "Ogrenci ismi: ";
    cin.ignore(); // önceki cin'den kalan newline karakterini temizler
    getline(cin, yeni.isim);
    ogrenciler.push_back(yeni);
    cout << "Ogrenci eklendi.\n";
}

void ogrenciSil() {
    int numara;
    cout << "Silinecek ogrenci numarasi: ";
    cin >> numara;

    for (auto it = ogrenciler.begin(); it != ogrenciler.end(); ++it) {
        if (it->numara == numara) {
            ogrenciler.erase(it);
            cout << "Ogrenci silindi.\n";
            return;
        }
    }
    cout << "Ogrenci bulunamadi.\n";
}

void ogrenciAra() {
    int numara;
    cout << "Aranacak ogrenci numarasi: ";
    cin >> numara;

    for (const auto& o : ogrenciler) {
        if (o.numara == numara) {
            cout << "Ogrenci bulundu -> Numara: " << o.numara << ", Isim: " << o.isim << endl;
            return;
        }
    }
    cout << "Ogrenci bulunamadi.\n";
}

void ogrenciListele() {
    if (ogrenciler.empty()) {
        cout << "Liste bos.\n";
        return;
    }
    cout << "--- Ogrenci Listesi ---\n";
    for (const auto& o : ogrenciler) {
        cout << "Numara: " << o.numara << ", Isim: " << o.isim << endl;
    }
}

int main() {
    int secim;

    do {
        cout << "\n--- Ogrenci Kayit Sistemi ---\n";
        cout << "1. Ogrenci Ekle\n";
        cout << "2. Ogrenci Sil\n";
        cout << "3. Ogrenci Ara\n";
        cout << "4. Tum Ogrencileri Listele\n";
        cout << "5. Cikis\n";
        cout << "Seciminizi girin: ";
        cin >> secim;

        switch (secim) {
        case 1: ogrenciEkle(); break;
        case 2: ogrenciSil(); break;
        case 3: ogrenciAra(); break;
        case 4: ogrenciListele(); break;
        case 5: cout << "Cikis yapiliyor...\n"; break;
        default: cout << "Gecersiz secim. Tekrar deneyin.\n"; break;
        }
    } while (secim != 5);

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
