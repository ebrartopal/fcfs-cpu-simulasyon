
/* FCFS CPU Cizelgeleme Simulasyonu */
#include <stdio.h>
 
int main() {
    int n = 4;
    char *ad[]  = {"P1", "P2", "P3", "P4"};
    int varis[] = {0, 1, 2, 3};   /* varis zamanlari */
    int sure[]  = {5, 3, 8, 6};   /* calisma sureleri */
    int bitis[4], donus[4], bekleme[4];
    int zaman = 0;
    float top_bek = 0, top_don = 0;
 
    /* Surecleri gelis sirasina gore calistir */
    for (int i = 0; i < n; i++) {
        if (zaman < varis[i]) zaman = varis[i];
        zaman = zaman + sure[i];
        bitis[i]   = zaman;
        donus[i]   = bitis[i] - varis[i];
        bekleme[i] = donus[i] - sure[i];
        top_bek += bekleme[i];
        top_don += donus[i];
    }
 
    /* Gantt semasi */
    printf("FCFS CPU CIZELGELEME SIMULASYONU\n\n");
    printf("Gantt Semasi:\n|");
    for (int i = 0; i < n; i++) {
        for (int j = 0; j < sure[i]; j++) printf("%s", j == sure[i] / 2 ? ad[i] : "--");
        printf("|");
    }
    printf("\n0");
    for (int i = 0; i < n; i++) printf("%*d", sure[i] * 2 + 1, bitis[i]);
 
    /* Sonuc tablosu */
    printf("\n\nSurec  Varis  Sure  Bitis  Donus  Bekleme\n");
    for (int i = 0; i < n; i++)
        printf("%-7s%-7d%-6d%-7d%-7d%d\n", ad[i], varis[i], sure[i], bitis[i], donus[i], bekleme[i]);
 
    printf("\nOrtalama bekleme suresi: %.2f\n", top_bek / n);
    printf("Ortalama donus suresi  : %.2f\n", top_don / n);
    return 0;
}
