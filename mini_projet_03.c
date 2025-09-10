#include <stdio.h>
#include <stdlib.h>
#include <time.h>
#include <string.h>
int main()
{
    int l9a;
    int i;
    char history[50][50];
    char pause[]="7dk tma";


    const char mote_negatifs[3][40]={
        "m3asab",
        "3yan",
        "machi mzyan"
        };
    const char mote_positifs[3][40]={
        "fr7an",
        "zwin",
        "nadi"
        };
    const char motne_neutres[2][40]={
        "3adi",
        "normale"
         };
    const char reponses_negatif[3][40]={
        "khod nafas okhli leomor tmchi bchwiya ",
        "n3s mzyan",
        "aaaaaaaa b9iti fiya"
        };
    const char reponses_positifs[3][40]={
        "mzyan hadchi lib4it lik",
        "hadchi li b4it lik",
        "iwa bsa7a ora7a"
        };
    const char reponses_neutres[3][40]={
        "drb lik chi dora",
        "7awl dir chi 7aja bach matmlch",
        "iwa mzyan"
        };
        char msg[50];
        srand(time(NULL));
         printf("3afak dkhl bach kat7s lyoum  dyawlk : ");
          fgets(msg,50,stdin);
        do {
                l9a=0;


    msg[strcspn(msg, "\n")]= '\0';
       for (i = 0; i < 3; i++) {
        if (strstr(msg, mote_negatifs[i]) != NULL) {
            printf("%s\n", reponses_negatif[rand() % 3]);
            l9a = 1;
            break;
        }
    }
    if (!l9a) {
        for ( i = 0; i < 3; i++) {
            if (strstr(msg, mote_positifs[i]) != NULL) {


                printf("%s\n", reponses_positifs[rand() % 3]);
                l9a = 1;
                break;
            }
        }
    }
    if (!l9a) {
        for ( i = 0; i < 2; i++) {
            if (strstr(msg, motne_neutres[i])!= NULL) {
                printf("%s\n", reponses_neutres[rand() % 3]);
                l9a = 1;
                break;
            }
        }
    }
    if (!l9a) {
        printf("ma fhemtch kifach kat7s... 3awd chra7 lia b chi tari9a okhra\n");
        fgets(msg,50,stdin);
    }
     if (strstr(msg, pause)!= NULL){
        printf("Mr7ba");
        break;
        }
       } while(strcmp(pause,msg)!=0);
    return 0;
}
