#include <stdio.h>
#include <stdlib.h>
#include <time.h>
#include <windows.h>

int main(){
	
	int i,j,k,tmp,devam,kontrol;
	int N,M,mod,oyun;
	int x1,x2,y1,y2,x3,y3;
	int sayacyer,sayacpatlama;
	int dikey_sayac,yatay_sayac;
	char element[5]={'*','/','+','%','O'};
	char tahta[20][20];
	
	srand(time(NULL));
	
	kontrol=1;
	while(kontrol==1){
		printf("Boyutlari giriniz:");
		scanf("%d",&N);
		scanf("%d",&M);
		if(N>20 || M>20){
			printf("hatali boyut girdiniz.\n");
		}
		else{
			kontrol=0;
		}
	}
	
	printf("oyun modunu seciniz\n oynama icin 1\n kontrol icin 2 \n");
	scanf("%d",&mod);
	
	if(mod==1){
		for(i=0;i<N;i++){
			for(j=0;j<M;j++){
				if(i>= (N/2)){
					tahta[i][j]= element[rand() % 5];
				}
				else{
					tahta[i][j]= '.';
				}
			}
		}
	}
	else{
		for(i=0;i<N;i++){
			for(j=0;j<M;j++){
				if(i >= (N/2)){
					printf("[%d][%d]bu elementlerden birisini seciniz: *, /, +, %, O",i+1,j+1);
					scanf(" %c",&tahta[i][j]);
				}
				else{
					tahta[i][j]= '.';
				}
			}
		}
	}
	for(i=0;i<N;i++){
		for(j=0;j<M;j++){
			printf("%c",tahta[i][j]);
		}
		printf("\n");
	}
	sayacpatlama=0;
	sayacyer=0;
	devam=1;
	while(devam==1){
		printf("\nyer degisikligi icin 1\npatlama icin 2\noyundan cikmak icin 0\n");
		scanf("%d",&oyun);
		if(oyun==1){
			kontrol=0;
			while(kontrol==0){
				printf("koordinatlari giriniz:");
				printf("x1 ve y1 giriniz");
				scanf("%d %d",&x1,&y1);
				printf("koordinatlari griniz");
				printf("x2 ve y2 giriniz");
				scanf("%d %d",&x2,&y2);
				if((x1 == x2) && (y1 == y2 + 1 || y1 == y2 - 1)){
					if(tahta[x1-1][y1-1]=='.' || tahta[x2-1][y2-1]=='.'){
						printf("bos eleman sectiniz.\n");
					}
					else{
						tmp=tahta[x1-1][y1-1];
						tahta[x1-1][y1-1]=tahta[x2-1][y2-1];
						tahta[x2-1][y2-1]=tmp;
						sayacyer=sayacyer+1;
						kontrol=1;
						for(i=0;i<N;i++){
							for(j=0;j<M;j++) {
								printf("%c", tahta[i][j]);
								}
							printf("\n");
						}
						Sleep(2000);
						printf("\nYeni satir ekleniyor, lutfen bekleyiniz\n");
					}	
					if(mod==1){
					Sleep(2000);
					system("cls");
					printf("HAMLE YAPILDI\n");
				}
				}
				else{
					printf("yan yana girmediniz\n");	
				}
			}
			for(i=0;i<N-1;i++) {
				for(j=0;j<M;j++) {
					tahta[i][j]=tahta[i+1][j];
				}
			}
			for(j=0;j<M;j++){
				tahta[N-1][j]= element[rand() % 5];
			}
		}
		else if(oyun==0){
			printf("oyunu sonlandirdiniz.");
			devam=0;
		}
		else{
			yatay_sayac=0;
			dikey_sayac=0;
			kontrol = 0; 
            while(kontrol == 0) {
                printf("patlatmak istediginiz grubun sol ve ust elemaninin koordinatlarini giriniz:\n");
                scanf("%d %d",&x3,&y3);
                if(x3 > N || y3 > M || x3 < 1 || y3 < 1) {
                     printf("Hatali koordinat girdiniz. Tekrar deneyin.\n");
                }
                else if(tahta[x3-1][y3-1]=='.') {
                    printf("Bos bir kutuyu secemezsiniz. Lutfen dolu bir kutu secin.\n");
                }
                else{
                    kontrol = 1; 
                }
            }
			i=y3-1;
			while(i<M && tahta[x3-1][y3-1] == tahta[x3-1][i]){
				yatay_sayac=yatay_sayac+1;
				i++;
			}
			i=x3-1;
			while(i<N && tahta[x3-1][y3-1] == tahta[i][y3-1]){
				dikey_sayac=dikey_sayac+1;
				i++;
			}
			if(yatay_sayac>2 || dikey_sayac>2){
			
				if(yatay_sayac>dikey_sayac){
					sayacpatlama=sayacpatlama+yatay_sayac;
					for(i=0;i<yatay_sayac;i++){
						tahta[x3-1][y3-1+i]= '.';
					}
				}
				else{
					sayacpatlama=sayacpatlama+dikey_sayac;
					for(i=0;i<dikey_sayac;i++){
						tahta[x3-1+i][y3-1]= '.';
					}
				}
				if(mod==1){
					Sleep(2000);
					system("cls");
					printf("HAMLE YAPILDI\n");
				}
				printf("PATLATMA GERCEKLESTI\n");
				for(i=0;i<N;i++){
					for(j=0;j<M;j++){
						printf("%c", tahta[i][j]);
					}
					printf("\n");
				}
				if(mod==1){
					Sleep(2000);
					system("cls");
					printf("HAMLE YAPILDI\n");
					printf("\nTaslar asagi dusuyor\n");
				}
				for(j=0;j<M;j++){
					for(i=N-1;i>=0;i--){
						if(tahta[i][j]== '.'){
							k=i-1;
							kontrol=0;
							while(k>=0 && kontrol==0){
								if(tahta[k][j]!= '.'){
									tahta[i][j]=tahta[k][j];
									tahta[k][j]= '.';
									kontrol=1;
								}
								k--;
							}
						}
					}
				}
			}
			else{
				printf("patlatma icin gerekli kosullar yok\n");
			}
		}
		for(j=0;j<M;j++){
			if(tahta[0][j] != '.'){
				devam=0;
			}
		}
		for(i=0;i<N;i++){
			for(j=0;j<M;j++){
				printf("%c",tahta[i][j]);
			}
			printf("\n");
		}
		printf("\n* Toplam Yer Degistirme: %d *\n", sayacyer);
		printf("* Toplam Patlatilan Eleman: %d *\n\n", sayacpatlama);
		printf("-----------------------\n");
	}
	printf("\nGAME OVER");
		
	return 0;
}
