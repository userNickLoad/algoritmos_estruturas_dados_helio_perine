#include <stdio.h>
#include <windows.h>

char* convert(int seg, char timestamp[8]){
    sprintf(timestamp, "%02d:%02d:%02d", (seg/3600), ((seg%3600)/60), ((seg%3600)%60));
}

void finish(){
    printf("\n\nFinalizando programa.");
    for (int i = 3; i > 0; i--){
        printf("\n%d...", i);
        Sleep(1000);
    }
}

int main(void){
    int seg;
    char timestamp[8];

    printf("Coloque o valor de tempo em segundos: ");

    scanf("%d", &seg);

    convert(seg, timestamp);

    printf("O tempo em hh:mm:ss eh %s", timestamp);

    finish();
    
    return 0;
}