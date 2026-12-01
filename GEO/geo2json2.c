#include <stdio.h> 

int main() {
    float latitude;
    float longitude;
    char info[80];


    while (scanf("%f,%f,%79[^\r\n]",
         &latitude, &longitude, info) == 3) {
         if ((latitude > 26) && (latitude < 34 ))
           if((longitude > -76) && (longitude < -64))
            printf("%f,%f,%s\n", longitude, latitude, info);
    }
    return 0;
}