// giriscikis.cpp : Bu dosya 'main' işlevi içeriyor. Program yürütme orada başlayıp biter.
//

#include <iostream>
#include <string>
#include <sstream>
using namespace std;
int main()
{
	//klavye den sayı girme 
	string say;
	int a;
	cout << "bir sayi giriniz:";
	getline(cin, say);
	stringstream(say) >> a;
	cout << a * 2 << " girdiğiniz sayinin iki katıdır";
	//int a;
	//stringstream("100") >> a; //str int cevirir
	//cout << a * 2;
	//cout ekrana bastığını yazar 
	//string a = "merhaba";
		//cout << "merhaba"<<" " << 3.14<<"\n";
		//cout << "merhaba" << " " << 34;
		//cout << a;
	//string ad;
	//cout << "merhaba senin adin nedir?:";
	//getline(cin, ad);
	//	
	////cin >> ad;//tek adını alır scanner gibi
	//cout << "\n" << ad;
		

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
