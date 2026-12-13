/*KAHVE OTOMATI ÖDEVİ*/
//Benim kullandığım sürümde getch() kabul edilmiyor bu yüzden _getch() kullanmak durumunda kaldım.
//Visual Studio ile yapılmıştır.
#define esc 27
#define ent 13
#define bir 49
#define iki 50
#define uc 51
#define dort 52
#define bes 53
#define alti 54
#define yedi 55
#define sekiz 56
//Buradakiler char cinsinden sayıları aldığımdan dolayı kullandığım rakamların ascıı karşılıkları yerine kullandığım 
#define _CRT_SECURE_NO_WARNINGS
#include<stdio.h>
#include<stdlib.h>//renkler için
#include<conio.h>//_getch() için
int i/*üst satır için kullandım*/, j/*en alt satır için*/, k/*boşluk bırakması için*/, r/*alt alta satırların tamamında uygulanması için*/, c/*sütun yani kaç karakterin bir satırda olduğu ve bu satır kısımdaki yazılar için */;
int adet/*üründen kaç adet istendiği*/, top_tutar/*toplam ödenmesi gereken ücret*/, yat_tutar/*ilk andaki yatırılan*/, geri_tutar/*para üstü*/, ek_tutar/*toplam - yatırılan*/, t_fiyat/*tek ürünün fiyatı*/, ek_verilen/*ara kısımda yatırılan ücret*/;
char ilk/*giriş kısımda d ile devam edilebilen kısım için*/, ana_menu, alt_menu, tus_icin/*arada gerekli oldu*/, tus/*çıkış için*/, gecici_tus/*charı int cinsinden yapmak için*/;

int main()
{
	system("color F1");
	int en = 80, boy = 20;
	//karakterin işaretinden dolayı hata verdiğinden böyle yapmak durumunda kaldım 
	unsigned char sagust = 187;
	unsigned char solust = 201;
	unsigned char solalt = 200;
	unsigned char sagalt = 188;
	unsigned char en_ = 205;
	unsigned char boy_ = 186;
	char bos = 32;
	printf("\n\n\n\n\n\n\n\n\n\n");
	for (int i = 0; i <= en + 54; i++)//üst satır için
		//ortalamk için 34 satır sağa kaydırmam gerekti normalde 20 boşluk bırakmıştım tam ortalansın diye arttırdım
	{
		if (i >= 0 && i < 74)
		{
			printf("%c", bos);
		}
		else if (i == 74)
		{
			printf("%c", solust);
		}
		else if (i > 74 && i <= en + 53) {
			printf("%c", en_);
		}
		else if (i == en + 54)
		{
			printf("%c\n", sagust);
		}
	}


	// orta gövde
	for (int r = 0; r < boy; r++)//boyun tümünde uygulanması için
	{
		for (int k = 0; k < 74; k++)
		{
			printf("%c", bos);//kutuyu dipten başlatmaması için
		}
		printf("%c", boy_);//bir tane ║ koyacağından dolayı döngü dışında yazdım
		for (int c = 74; c < en + 53; c++)//eğer olmazsa c=11 yap c=20idi
		{
			if (c == 92 && r == 5)
			{
				printf("SANAL KAFEYE HOSGELDINIZ");
				c += 24;//cümle 24 karakter olduğundan dolayı c yi yani sütunu(1 boşluk sağa kaydı yani) arttırmış oldum
				printf("%c", bos);
				continue;
			}
			else if (c == 84 && r == 11)
			{
				printf("Devam etmek icin D veya d tusuna basiniz");
				c += 40;
				printf("%c", bos);
				continue;
			}
			else if (c == 90 && r == 14)
			{
				printf("CIKIS icin ESC tusuna basiniz");
				c += 29;
				printf("%c", bos);
				continue;
			}
			printf("%c", bos);//60 boşluk ortada metinlerin konulduğu kısımlar

		}
		printf("%c\n", boy_);//bir tane ║ koyacağından dolayı döngü dışında yazdım

	}
	for (int j = 0; j <= en + 54; j++)//en alt kısım
	{

		if (j >= 0 && j < 74)
		{
			printf("%c", bos);
		}
		else if (j == 74)
		{
			printf("%c", solalt);
		}
		else if (j > 74 && j <= en + 53)
		{
			printf("%c", en_);
		}
		else if (j == en + 54)
		{
			printf("%c\n", sagalt);
		}
	}
	ilk = _getche();
	switch (ilk)
	{
	case esc:
		system("cls");
		system("color F1");
		printf("\n\nCikmak istediginizden emin misiniz? (E/H)");
		tus = _getche();
		if (tus == 'E' || tus == 'e')
		{
			system("cls");
			printf("Cikis yaptiniz");
			//normalde buraya return 0 koymuştum ama geri ana sayfaya dönmüyordu o yüzden silmiş oldum
			tus = _getch();
			system("cls");
			main();

		}
		else {
			system("cls");
			main();//mainin başına geri dönmesini sağlıyor
		}
		break;
	case 68:
	case 100:
		break;
	default:
		printf("\n\n\n\n\t\t\t\t\t\t\t\t\t   LUTFEN GECERLI BIR SECIM YAPINIZ.");
		tus = _getch();
		system("cls");
		main();

	}
	system("cls");
	system("color F1");
	//n ve t ler ortalamk için kullandım
	printf("\n\n\n\n\n\n\n\n\n\n\n\t\t\t\t\t\t\t\t\t\t\t   KAHVE CESITLERI     \n");
	printf("\t\t\t\t\t\t\t\t\t    -------------------------------------------\n");
	printf("\t\t\t\t\t\t\t\t\t    1- TURK KAHVESI                       40 TL           \n\n");
	printf("\t\t\t\t\t\t\t\t\t    2- ESPRESSO                           33 TL           \n\n");
	printf("\t\t\t\t\t\t\t\t\t    3- MOCHA                              70 TL           \n\n");
	printf("\t\t\t\t\t\t\t\t\t    4- AMERICANO                          47 TL           \n\n");
	printf("\t\t\t\t\t\t\t\t\t    5- CAPPUCINO                          52 TL           \n\n");
	printf("\t\t\t\t\t\t\t\t\t    6- CAFFE LATTE                        54 TL           \n\n");
	printf("\t\t\t\t\t\t\t\t\t    7- SICAK CIKOLATA                     69 TL           \n\n");
	printf("\t\t\t\t\t\t\t\t\t    8- SALEP                              73 TL           \n\n");
	printf("\n\n\n");
	printf("\t\t\t\t\t\t\t\t\t    Lutfen seciminizi yapiniz: ");
	ana_menu = _getche();//durmadan,beklemeden devam eder yani girdiyi alıp diğer satırdaki koda geçer
	switch (ana_menu)
	{
	case esc://çıkış için

		system("cls");
		system("color F1");
		printf("\n\nCikmak istediginizden emin misiniz? (E/H)");
		tus = _getche();
		if (tus == 'E' || tus == 'e')
		{
			system("cls");
			printf("Cikis yaptiniz");

			tus = _getch();
			system("cls");
			main();


		}
		else {
			system("cls");
			main();//mainin başına geri dönmesini sağlıyor

		}
		break;

		//' ' içinde olanlar kahve seçiminde kullandıklarım harf olarak değerlendirdiklerim kave türünde kullandıklarım
	case '1':
		system("cls");
		system("color E0");
		printf("\n\n\n\n\n\n\n\n\n\n\n\t\t\t\t\t\t\t\t\t\t\t   TURK KAHVESI MENUSU\n");
		printf("\t\t\t\t\t\t\t\t\t    --------------------------------------------------\n");
		printf("\t\t\t\t\t\t\t\t\t    1- SUTLU TURK KAHVESI                 49 TL          \n ");
		printf("\t\t\t\t\t\t\t\t\t    2- DAMLA SAKIZLI TURK KAHVESI         46 TL          \n ");
		printf("\t\t\t\t\t\t\t\t\t    3- CIKOLATALI TURK KAHVESI            50 TL          \n ");
		printf("\t\t\t\t\t\t\t\t\t    4- SADE TURK KAHVESI                  40 TL          \n ");
		printf("\n\n\n");
		printf("\t\t\t\t\t\t\t\t\t    Lutfen seciminizi yapiniz: ");
		alt_menu = _getche();
		switch (alt_menu)
		{
		case bir:
			t_fiyat = 49; break;//bir ürünün fiyatı
		case iki:
			t_fiyat = 46; break;
		case uc:
			t_fiyat = 50; break;
		case dort:
			t_fiyat = 40; break;

		default:
			printf("\n\n\n\n\t\t\t\t\t\t\t\t\t   LUTFEN GECERLI BIR SECIM YAPINIZ.");
			tus = _getch();
			system("cls");
			main();


		}
		break;


	case '2':
		system("cls");
		system("color E0");
		printf("\n\n\n\n\n\n\n\n\n\n\n\t\t\t\t\t\t\t\t\t\t\t   ESPRESSO MENUSU\n");
		printf("\t\t\t\t\t\t\t\t\t    --------------------------------------------------\n");
		printf("\t\t\t\t\t\t\t\t\t    1- DOUBLE ESPRESSO                   43 TL          \n ");
		printf("\t\t\t\t\t\t\t\t\t    2- ESPRESSO MACCHIATO                40 TL          \n ");
		printf("\t\t\t\t\t\t\t\t\t    3- DOUBLE ESPRESSO MACCHIATO         46 TL          \n ");
		printf("\t\t\t\t\t\t\t\t\t    4- ESPRESSO                          33 TL          \n ");
		printf("\n\n\n");
		printf("\t\t\t\t\t\t\t\t\t    Lutfen seciminizi yapiniz: ");
		alt_menu = _getche();
		switch (alt_menu)
		{
		case bir:
			t_fiyat = 43; break;
		case iki:
			t_fiyat = 40; break;
		case uc:
			t_fiyat = 46; break;
		case dort:
			t_fiyat = 33; break;

		case esc:

			system("cls");
			system("color F1");
			printf("\n\nCikmak istediginizden emin misiniz? (E/H)");
			tus = _getche();
			if (tus == 'E' || tus == 'e')
			{
				system("cls");
				printf("Cikis yaptiniz");

				tus = _getch();
				system("cls");
				main();
			}
			else {
				system("cls");
				main();//mainin başına geri dönmesini sağlıyor
			}
		default:
			printf("\n\n\n\n\t\t\t\t\t\t\t\t\t   LUTFEN GECERLI BIR SECIM YAPINIZ.");
			tus = _getch();
			system("cls");
			main();

		}
		break;

	case '3':
		system("cls");
		system("color E0");
		printf("\n\n\n\n\n\n\n\n\n\n\n\t\t\t\t\t\t\t\t\t\t\t   MOCHA MENUSU\n");
		printf("\t\t\t\t\t\t\t\t\t    --------------------------------------------------\n");
		printf("\t\t\t\t\t\t\t\t\t    1- SADE MOCHA                        70 TL          \n ");
		printf("\t\t\t\t\t\t\t\t\t    2- CIKOLATA MOCHA                    75 TL          \n ");
		printf("\t\t\t\t\t\t\t\t\t    Lutfen seciminizi yapiniz: ");
		alt_menu = _getche();
		switch (alt_menu)
		{
		case bir:
			t_fiyat = 70; break;
		case iki:
			t_fiyat = 75; break;
		case esc:

			system("cls");
			system("color F1");
			printf("\n\nCikmak istediginizden emin misiniz? (E/H)");
			tus = _getche();
			if (tus == 'E' || tus == 'e')
			{
				system("cls");
				printf("Cikis yaptiniz");

				tus = _getch();
				system("cls");
				main();

			}
			else {
				system("cls");
				main();//mainin başına geri dönmesini sağlıyor
			}
		default:
			printf("\n\n\n\n\t\t\t\t\t\t\t\t\t   LUTFEN GECERLI BIR SECIM YAPINIZ.");
			tus = _getch();
			system("cls");
			main();


		}
		break;

	case '4':
		t_fiyat = 47; break;
	case '5':
		t_fiyat = 52; break;

	case '6':
		t_fiyat = 54; break;


	case '7':
		system("cls");
		system("color E0");
		printf("\n\n\n\n\n\n\n\n\n\n\n\t\t\t\t\t\t\t\t\t\t\t   SICAK CIKOLATA MENUSU\n");
		printf("\t\t\t\t\t\t\t\t\t    --------------------------------------------------\n");
		printf("\t\t\t\t\t\t\t\t\t    1- KAHVELI SICAK CIKOLATA           69 TL          \n ");
		printf("\t\t\t\t\t\t\t\t\t    2- BEYAZ SICAK CIKOLATA             73 TL          \n ");
		printf("\t\t\t\t\t\t\t\t\t    Lutfen seciminizi yapiniz: ");
		alt_menu = _getche();
		switch (alt_menu)
		{
		case bir:
			t_fiyat = 69; break;
		case iki:
			t_fiyat = 73; break;
		case esc:

			system("cls");
			system("color F1");
			printf("\n\nCikmak istediginizden emin misiniz? (E/H)");
			tus = _getche();
			if (tus == 'E' || tus == 'e')
			{
				system("cls");
				printf("Cikis yaptiniz");

				tus = _getch();
				system("cls");
				main();

			}
			else
			{
				system("cls");
				main();//mainin başına geri dönmesini sağlıyor
			}

		default:
			printf("\n\n\n\n\t\t\t\t\t\t\t\t\t   LUTFEN GECERLI BIR SECIM YAPINIZ.");
			tus = _getch();
			system("cls");
			main();


		}
		break;

	case '8':
	{
		system("cls");
		system("color E0");
		printf("\n\n\n\n\n\n\n\n\n\n\n\t\t\t\t\t\t\t\t\t\t\t   SALEP MENUSU\n");
		printf("\t\t\t\t\t\t\t\t\t    --------------------------------------------------\n");
		printf("\t\t\t\t\t\t\t\t\t    1- SEKERLI SALEP(seker ucretsiz)    73TL          \n ");
		printf("\t\t\t\t\t\t\t\t\t    2- SEKERSIZ SALEP                   73 TL          \n ");
		printf("\t\t\t\t\t\t\t\t\t    Lutfen seciminizi yapiniz: ");
		alt_menu = _getche();
		switch (alt_menu)
		{
		case bir:
			t_fiyat = 73; break;
		case iki:
			t_fiyat = 73; break;


		default:
			printf("\n\n\n\n\t\t\t\t\t\t\t\t\t   LUTFEN GECERLI BIR SECIM YAPINIZ.");
			tus = _getch();
			system("cls");
			main();
			break;

		}
		break;
	}

	default:

		printf("\n\n\n\n\t\t\t\t\t\t\t\t\t   LUTFEN GECERLI BIR SECIM YAPINIZ.");
		tus = _getch();
		system("cls");
		main();

		break;

	}
	system("cls");
	system("color E0");
	printf("\n\n\n\n\n\n\n\n\n\n\n\t\t\t\t\t\t\t\t\t\t\t   Kac adet ");
	/*burada her seçeneğe göre farlı isimlendirme yapacağımdan dolayı if kullandım
	ilki ilk tercihin ikincisi ikinci tercihte seçilen seçenek için kullanılan değişken*/

	if (ana_menu == '1' && alt_menu == bir)
	{
		printf("SUTLU TURK KAHVESI ");
	}
	else if (ana_menu == '1' && alt_menu == iki)
	{
		printf("DAMLA SAKIZLI TURK KAHVESI ");
	}
	else if (ana_menu == '1' && alt_menu == uc)
	{
		printf("CIKOLATALI TURK KAHVESI ");
	}
	else if (ana_menu == '1' && alt_menu == dort)
	{
		printf("SADE TURK KAHVESI ");
	}
	else if (ana_menu == '2' && alt_menu == bir)
	{
		printf("DOUBLE ESPRESSO ");
	}
	else if (ana_menu == '2' && alt_menu == iki)
	{
		printf("ESPRESSO MACHIATO ");
	}
	else if (ana_menu == '2' && alt_menu == uc)
	{
		printf("DOUBLE ESPRESSO MACHIATO ");
	}
	else if (ana_menu == '2' && alt_menu == dort)
	{
		printf("ESPRESSO ");
	}
	else if (ana_menu == '3' && alt_menu == bir)
	{
		printf("SADE MOCHA ");
	}
	else if (ana_menu == '3' && alt_menu == iki)
	{
		printf("CIKOLATALI MOCHA ");
	}
	else if (ana_menu == '4')
	{
		printf("AMERICANO ");
	}
	else if (ana_menu == '5')
	{
		printf("CAPPUCINO ");
	}
	else if (ana_menu == '6')
	{
		printf("CAFFE LATTE ");
	}
	else if (ana_menu == '7' && alt_menu == bir)
	{
		printf("KAHVELI SICAK CIKOLATA ");
	}
	else if (ana_menu == '7' && alt_menu == iki)
	{
		printf("BEYAZ SICAK CIKOLATA ");
	}
	else if (ana_menu == '8' && alt_menu == bir)
	{
		printf("SEKERLI SALEP ");
	}
	else if (ana_menu == '8' && alt_menu == iki)
	{
		printf("SEKERSIZ SALEP ");
	}

	printf("istiyorsunuz?");
	printf("\n\n\n\t\t\t\t\t\t\t\t\t    Adet giriniz: ");
	//adet başta sıfır çünkü döngüye her girişte üstüne aktarılıyor
	adet = 0;
	gecici_tus = _getch();//adet için girilen her karakter için 
	//döngünün içeride olduğunda iki kez karakter girmem gerekiyor o yzüden ilk alım dışarıdan
	do {

		//do while bir kez ilaki çalıştırmak zorunda olduğundan dolayı kullandım
		if (gecici_tus == esc) //çıkış için
		{
			system("cls");
			system("color F1");
			printf("\n\n\t\t Cikmak istediginizden emin misiniz? (E/H) ");
			tus = _getch();
			if (tus == 'E' || tus == 'e')
			{
				system("cls");
				printf("Cikis yaptiniz");

				tus = _getch();
				system("cls");
				main();

			}
			else {
				system("cls");
				main();//mainin başına geri dönmesini sağlıyor
			}
		}
		else if (gecici_tus >= '0' && gecici_tus <= '9') //0 dan 9 a kadar olan rakamlardan biri girildiği müddetçe burada kalmalı 
		{
			printf("%c", gecici_tus);
			adet = adet * 10 + (gecici_tus - '0');
			/*gecici_tus girilen rakamın ascıı karşılığı buda  48 - 57 arasında olacağı anlamına geliyor eğer ben bu karşılığı
			0 ın ascıı karşılığından çıkardığımda o rakama ulaşmış oluyorum sonra bundan sonra alacağım karakter yine bunu sağladığında
			o bu sefer gecici_tus-'0' yerine gisicek eskiside yani bir önceki oda 10 ile çarpılır
			bu böyle devam eder ama mesela ilk üçlü şu şekilde olur ise 1 2 3
			ilk 0+1 sonra 1*10+2 daha sonrada 12*10+3 şeklinde en sonunda bilgisayara 123 diye aktarılmış oluyor*/
		}
		else {
			printf("\n\n\n\n\t\t\t\t\t\t\t\t\t   LUTFEN GECERLI BIR SECIM YAPINIZ.");
			tus = _getch();
			system("cls");
			main();
		}
		gecici_tus = _getch();
	} while (gecici_tus >= 48 && gecici_tus <= 57);

	printf("\n\n\n\n\n\t\t\t\t\t\t\t\t\t    Toplam odemeniz gereken tutar: %d TL ", t_fiyat * adet);
	printf("\n\n\n\n\n\t\t\t\t\t\t\t\t\t    Yatiracaginiz ucreti giriniz: ");
	yat_tutar = 0;
	gecici_tus = _getch();
	do {
		if (gecici_tus == esc) {
			system("cls");
			system("color F1");
			printf("\n\n\t\t Cikmak istediginizden emin misiniz? (E/H) ");
			tus = _getche();
			if (tus == 'E' || tus == 'e')
			{
				system("cls");
				printf("Cikis yaptiniz");
				tus = _getch();
				system("cls");
				main();

			}
			
			else {
				system("cls");
				main();//mainin başına geri dönmesini sağlıyor
			}
		}
		else if (gecici_tus >= '0' && gecici_tus <= '9') {
			printf("%c", gecici_tus);
			yat_tutar = yat_tutar * 10 + (gecici_tus - '0');

		}
		else {
			printf("\n\n\n\n\t\t\t\t\t\t\t\t\t   LUTFEN GECERLI BIR SECIM YAPINIZ.");
			tus = _getch();
			system("cls");
			main();
		}
		gecici_tus = _getch();
	} while (gecici_tus >= 48 && gecici_tus <= 57);

	//Ama bundan sonra direk enterla devam ediyor
	int top_tutar = t_fiyat * adet;


	if (yat_tutar < top_tutar)//yatırlıan tutar ödenmesi gerekilen tutardan az olmasında
	{
		system("cls");
		system("color E0");
		do
		{
			printf("\n\n\n\n\t\t\t\t\t\t\t\t\tODEME MIKTARI YETERSIZ! Lutfen odediginiz miktara ilave ucret yatiriniz:");
			printf("\n\n\n\t\t\t\t\t\t\t\t\t    Toplam odemeniz gereken tutar: %d", top_tutar);
			printf("\n\n\t\t\t\t\t\t\t\t\t    Su ana kadar odediginiz miktar: %d\n\n", yat_tutar);
			printf("\n\n\t\t\t\t\t\t\t\t\t    Ek ucreti giriniz: ");


			ek_verilen = 0;
			gecici_tus = _getch();
			do {
				if (gecici_tus == esc) {
					system("cls");
					system("color F1");
					printf("\n\n\t\t Cikmak istediginizden emin misiniz? (E/H) ");
					tus = _getche();
					if (tus == 'E' || tus == 'e')
					{
						system("cls");
						printf("Cikis yaptiniz");
						tus = _getch();
						system("cls");
						main();

					}
					else if (tus == 'H' || tus == 'h')
					{
						system("cls");
						main();
					}
				}
				else if (gecici_tus >= '0' && gecici_tus <= '9') {
					printf("%c", gecici_tus);
					ek_verilen = ek_verilen * 10 + (gecici_tus - '0');

				}
				else {
					printf("\n\n\n\n\t\t\t\t\t\t\t\t\t   LUTFEN GECERLI BIR SECIM YAPINIZ.");
					tus = _getch();
					system("cls");
					main();
				}
				gecici_tus = _getch();
			} while (gecici_tus >= 48 && gecici_tus <= 57);
			yat_tutar = yat_tutar + ek_verilen;//yatırılan tutar gittikçe ek tutar kadar artıyor

		} while (yat_tutar < top_tutar);

	}
	if (top_tutar < yat_tutar)
	{
		system("cls");
		system("color E0");
		printf("\n\n\n\n\t\t\t\t\t\t\t\t\t    %d adet ", adet);
		//int cinsinden adeti tanımladım ama klavyeden char cinsinden aldım sonucunda yinede int cinsinden o yüzden %d cinsinden yazdım
		if (ana_menu == '1' && alt_menu == bir)
		{
			printf("SUTLU TURK KAHVESI ");
		}
		else if (ana_menu == '1' && alt_menu == iki)
		{
			printf("DAMLA SAKIZLI TURK KAHVESI ");
		}
		else if (ana_menu == '1' && alt_menu == uc)
		{
			printf("CIKOLATALI TURK KAHVESI ");
		}
		else if (ana_menu == '1' && alt_menu == dort)
		{
			printf("SADE TURK KAHVESI ");
		}
		else if (ana_menu == '2' && alt_menu == bir)
		{
			printf("DOUBLE ESPRESSO ");
		}
		else if (ana_menu == '2' && alt_menu == iki)
		{
			printf("ESPRESSO MACHIATO ");
		}
		else if (ana_menu == '2' && alt_menu == uc)
		{
			printf("DOUBLE ESPRESSO MACHIATO ");
		}
		else if (ana_menu == '2' && alt_menu == dort)
		{
			printf("ESPRESSO ");
		}
		else if (ana_menu == '3' && alt_menu == bir)
		{
			printf("SADE MOCHA ");
		}
		else if (ana_menu == '3' && alt_menu == iki)
		{
			printf("CIKOLATALI MOCHA ");
		}
		else if (ana_menu == '4')
		{
			printf("AMERICANO ");
		}
		else if (ana_menu == '5')
		{
			printf("CAPPUCINO ");
		}
		else if (ana_menu == '6')
		{
			printf("CAFFE LATTE ");
		}
		else if (ana_menu == '7' && alt_menu == bir)
		{
			printf("KAHVELI SICAK CIKOLATA ");
		}
		else if (ana_menu == '7' && alt_menu == iki)
		{
			printf("BEYAZ SICAK CIKOLATA ");
		}
		else if (ana_menu == '8' && alt_menu == bir)
		{
			printf("SEKERLI SALEP ");
		}
		else if (ana_menu == '8' && alt_menu == iki)
		{
			printf("SEKERSIZ SALEP ");
		}

		printf("icin %d odemeniz alinmistir.", yat_tutar);
		printf("\n\n\t\t\t\t\t\t\t\t\t    Geri odeme: %d TL", yat_tutar - top_tutar);
		printf("\n\n\t\t\t\t\t\t\t\t\t    AFIYET OLSUN. YINE BEKLERIZ.\n");




	}
	else//yatırılan ve toplam ödenmesi gereken tutarın birbirine eşit olması durumu tek kaldı 
	{
		system("cls");
		system("color E0");
		printf("\n\n\n\n\t\t\t\t\t\t\t\t\t    %d adet ", adet);
		if (ana_menu == '1' && alt_menu == bir)
		{
			printf("SUTLU TURK KAHVESI ");
		}
		else if (ana_menu == '1' && alt_menu == iki)
		{
			printf("DAMLA SAKIZLI TURK KAHVESI ");
		}
		else if (ana_menu == '1' && alt_menu == uc)
		{
			printf("CIKOLATALI TURK KAHVESI ");
		}
		else if (ana_menu == '1' && alt_menu == dort)
		{
			printf("SADE TURK KAHVESI ");
		}
		else if (ana_menu == '2' && alt_menu == bir)
		{
			printf("DOUBLE ESPRESSO ");
		}
		else if (ana_menu == '2' && alt_menu == iki)
		{
			printf("ESPRESSO MACHIATO ");
		}
		else if (ana_menu == '2' && alt_menu == uc)
		{
			printf("DOUBLE ESPRESSO MACHIATO ");
		}
		else if (ana_menu == '2' && alt_menu == dort)
		{
			printf("ESPRESSO ");
		}
		else if (ana_menu == '3' && alt_menu == bir)
		{
			printf("SADE MOCHA ");
		}
		else if (ana_menu == '3' && alt_menu == iki)
		{
			printf("CIKOLATALI MOCHA ");
		}
		else if (ana_menu == '4')
		{
			printf("AMERICANO ");
		}
		else if (ana_menu == '5')
		{
			printf("CAPPUCINO ");
		}
		else if (ana_menu == '6')
		{
			printf("CAFFE LATTE ");
		}
		else if (ana_menu == '7' && alt_menu == bir)
		{
			printf("KAHVELI SICAK CIKOLATA ");
		}
		else if (ana_menu == '7' && alt_menu == iki)
		{
			printf("BEYAZ SICAK CIKOLATA ");
		}
		else if (ana_menu == '8' && alt_menu == bir)
		{
			printf("SEKERLI SALEP ");
		}
		else if (ana_menu == '8' && alt_menu == iki)
		{
			printf("SEKERSIZ SALEP ");
		}
		printf("icin %d odemeniz alinmistir.", yat_tutar);
		printf("\n\n\t\t\t\t\t\t\t\t\t    Geri odeme: 0 TL");
		printf("\n\n\t\t\t\t\t\t\t\t\t    AFIYET OLSUN. YINE BEKLERIZ.");


	}
	while (tus_icin = _getche())
	{
		if (tus_icin == esc)
		{
			system("cls");
			system("color F1");
			printf("\n\nCikmak istediginizden emin misiniz? (E/H)");
			tus = _getche();
			if (tus == 'E' || tus == 'e')
			{
				system("cls");
				printf("Cikis yaptiniz");
				tus = _getch();
				system("cls");
				main();
			}
			
			else {
				system("cls");
				main();//mainin başına geri dönmesini sağlıyor
			}
		}
		else
		{
			system("cls");
			main();
		}
		break;

	}



}


