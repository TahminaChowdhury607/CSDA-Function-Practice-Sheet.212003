#include <stdio.h>

int tempAdvisor(int temp, int fan) {
    if(temp < 20 && fan == 0) return 1;
    else if(temp < 20 && fan == 1) return 4;
    else if(temp >= 20 && temp <= 30) return 2;
    else if(temp > 30 && fan == 0) return 3;
    else return 0;
}

int main() {
    int temp, fan;
    printf("Enter temperature and fan status (0=OFF, 1=ON): ");
    scanf("%d %d", &temp, &fan);

    int code = tempAdvisor(temp, fan); // call function

    if(code == 1) printf("Turn ON the fan\n");
    else if(code == 2) printf("Temperature is normal\n");
    else if(code == 3) printf("Turn ON fan immediately\n");
    else if(code == 4) printf("Fan already running\n");
    else printf("No action needed\n");

    return 0;
}
