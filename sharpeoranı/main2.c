#include <stdio.h>
#include <stdlib.h>

int main(int argc, char *argv[]) {

    double getiri, risksiz_oran, standart_sapma, sharpe_orani;

    printf("*** Sharpe Orani Hesaplama Programi ***\n");
    printf("Yatirimin getirisi (%% cinsinden): ");
    scanf("%lf", &getiri);

    printf("Risksiz faiz orani (%% cinsinden): ");
    scanf("%lf", &risksiz_oran);

    printf("Portfoyun standart sapmasi (%% cinsinden): ");
    scanf("%lf", &standart_sapma);

    sharpe_orani = (getiri - risksiz_oran) / standart_sapma;

    printf("\n Sharpe Orani = (%.2f - %.2f) / %.2f = %.2f \n", getiri, risksiz_oran, standart_sapma, sharpe_orani);
    
	//sonuc yorumlama
    if (sharpe_orani < 1)
        printf("Yorum: Oran %.2f Risk/Getiri orani dusuk, performans zayif.\n", sharpe_orani);
    else if (sharpe_orani < 2)
        printf("Yorum: Oran %.2f Iyi bir performans.\n", sharpe_orani);
    else if (sharpe_orani < 3)
        printf("Yorum: Oran %.2f Cok iyi bir performans.\n", sharpe_orani);
    else
        printf("Yorum: Oran %.2f Mukemmel bir performans!\n", sharpe_orani);

	return 0;
}
