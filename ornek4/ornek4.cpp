// ornek4.cpp : Bu dosya 'main' işlevi içeriyor. Program yürütme orada başlayıp biter.
//

#include <iostream>
using namespace std;
#include <Windows.h>
int main()
{
    SetConsoleOutputCP(1254);
    SetConsoleCP(1254);
    // 3 yazılı notun ortalaması
  /*  int sayi1, sayi2, sayi3,sonuc;
    cout << "yazılı notları giriniz:";
    cin >> sayi1;
    cout << "yazılı notları giriniz:";
    cin >> sayi2;
    cout << "yazılı notları giriniz:";
    cin >> sayi3;

    sonuc = (sayi1 + sayi2 + sayi3) / 3;
    cout << "ortlama :" << sonuc;*/
// 3 ve 5 bölünen sayıyı bölünebildipği bulan program
   /* int sayi;
    cout << "bir sayi giriniz:";
    cin >> sayi;


    if ((sayi% 3==0) || (sayi % 5==0)) {
        cout << "girdiğiniz sayi 3 veya 5 bölününür";
    }
    else {
        cout << "sayi 3 ve 5 katı değildir";
    }*/
    // 0 ile 100 dışında girilen sayıgi geçersiz olarak program
  /*  int sayi;
    cout << "sayi giriniz:";
    cin >> sayi;
    if ((sayi >= 0) && (sayi <= 100)) {
        cout << "sayi 0 veya 100 girdiniz";
    }
    else {
        cout << "hatalı sayi";
    }*/
    // girilen 10 sayının toplamı alam

    //int deger;
    //int toplam = 0;
    //cout << "deger giriniz:";
    //cin >> deger;
    //for (int i = 0; i < 10; i++) {
    //    cout << "deger " << i + 1 << ": ";
    //    cin >> deger;
    //    toplam += deger;
    //}
    //cout << "Girdiğiniz 10 sayının toplamı: " << toplam << endl;
    //hesap makinesi
    int sayi1, sayi2, sonuc;
    char secenek;
    cout << "Hesap Makinesi" << endl;
    cout << "Bir işlem seçin (+, -, *, /): ";
    cin >> secenek;
    
    cout << "sayi1 giriniz:";
    cin >> sayi1;
    cout << "sayi2 giriniz:";
    cin >> sayi2;
    switch (secenek) {
    case '+':
            cout << "Sonuç: " << sayi1 + sayi2 << endl;
            break;
        case '-':
            cout << "Sonuç: " << sayi1 - sayi2 << endl;
            break;
        case '*':
            cout << "Sonuç: " << sayi1 * sayi2 << endl;
            break;
        case '/':
            if (sayi2 != 0)
                cout << "Sonuç: " << sayi1 / sayi2 << endl;
            else
                cout << "Hata! Sıfıra bölme hatası!" << endl;
            break;
        default:
            cout << "Geçersiz işlem!" << endl;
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
