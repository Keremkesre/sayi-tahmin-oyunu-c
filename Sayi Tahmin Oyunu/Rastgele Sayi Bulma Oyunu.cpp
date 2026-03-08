#include<stdio.h>
#include<stdlib.h>
#include<time.h>
int BS,Tahmin=0,Tsayisi=0;
int main()
{
	srand(time(0)); // Bilgisayarýn  Zamana Göre Rastgele Sayý Tutmasý
	BS=rand()%99+1; // 1-99(100-99 N 100-1 ) Arasý Sayýlarla Yap
	while(Tahmin!=BS) //Tahmin, BilgisayarSayisi’na eþit olmadýðý sürece döngüyü çalýþtýr.
	{
		printf("1-99 Arasinda Bir Sayi Giriniz: "); //Kullanýcýdan Sayi Alma
		scanf("%d",&Tahmin);                         //Sayiyi Deðiþkene Okutma
		Tsayisi++;                                   // Kaç Kere Tahminde Bulundu(Her Döngüye Girdiginde 1 Artýyor)
		if(Tahmin>BS)                                // Kullanýcý Tahmini Büyükse Bilgisayar Tahmininden
		printf("Daha Kucuk Bir Sayi Giriniz\n\n");   //Bu Yazýlsýn
		if(Tahmin<BS)
		printf("Daha Buyuk Bir Sayi Giriniz\n\n");   //Kullanýcý Tahmini Küçükse Bilgisayar Tahmininden Bunlar Yazýlsýn
	}
	printf("Tebrikler! %i Tahminde Bildiniz. Sayiniz : %d ",Tsayisi,Tahmin); // Tahmin++ Ve Kullanýcý Tahminini Yazdýr
	return 0;
}
