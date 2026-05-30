// diziler.cpp : Bu dosya 'main' işlevi içeriyor. Program yürütme orada başlayıp biter.
//

#include <iostream>
using namespace std;
int main()
{
    
    int dizi[2][2];
    dizi[0][0] = 10;
    dizi[0][1] = 20;
    dizi[1][0] = 30;
    dizi[1][1] =40;

    for (int i = 0; i < 2; i++) {
        for (int j = 0; j < 2; j++) {
           cout<< dizi[i][j]<<endl;
        }
    }
    cout << endl;


    //dizi[0] = 17;
 /*   for (int i = 0; i < 5; i++
        ) {
        cout << dizi[i]<<";";
    }*/


  
   /* int dizi2[5] = { 5,4,6 };
    int dizi3[5] = {};
    int dizi4[5] = {};*/

  /*  cout << dizi[0]<<endl;
    cout << dizi[1] << endl;
    cout << dizi[2] << endl;
    cout << dizi[3] << endl;
    cout << dizi[4] << endl;
   */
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
