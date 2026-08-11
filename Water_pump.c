#include <stdio.h>
#include <stdbool.h>

int decide_pump_command(int level_pct, bool pump_running, bool manual_on, bool manual_off, 
bool leak, bool overcurrent, int *out_cmd){
    int pump;
    if(out_cmd == NULL || level_pct <0 || level_pct > 100){
        return -1;
    }
    if(leak ==  true || overcurrent == true){
        pump = 0;
    }
    else if(manual_off == true){
        pump = 0;
    }
    else if(manual_on == true){
        pump = 1;
    }
    else if(level_pct <= 25){
        pump = 1;
    }
    else if(level_pct >= 80){
        pump = 0;
    }
    *out_cmd = pump;
    return 0;
}


int main(){
    int level_pct;
    bool pump_running;
    bool manual_on;
    bool manual_off;
    bool leak;
    bool overcurrent;
    int pump;
    
    printf("Enter level percent: ");
    scanf("%d", &level_pct);
    printf("Enter pump running: ");
    scanf("%d", &pump_running);
    printf("Enter manual on: ");
    scanf("%d", &manual_on);
    printf("Enter manual off: ");
    scanf("%d", &manual_off);
    printf("Enter leak: ");
    scanf("%d", &leak);
    printf("Enter overcurrent: ");
    scanf("%d", &overcurrent);

    int result = decide_pump_command(level_pct, pump_running, manual_on, manual_off, leak, 
        overcurrent, &pump);
    if(result == 0){
        printf("Output is %d", pump);
    }
    else{
        return -1;
    }
    return 0;
    



}