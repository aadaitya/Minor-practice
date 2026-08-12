#include <stdio.h>
#include <stdbool.h>
enum Action {
    ACT_NONE = 0,
    ACT_START = 1,
    ACT_STOP = 2,
    ACT_RESET = 3,
    ACT_DIAG = 4,
    ACT_UPDATE = 5,
    ACT_SHUTDOWN = 6
};

int interpret_uart_command(char cmd, bool maintenance_mode, bool locked, enum
     Action *out_action){
        if(out_action == NULL){
            return -1;
        }
        switch (cmd)
        {
        case 'S':
            if(locked == true){
                return -3;
            }
            else{
                *out_action = ACT_START;
            }
            return 0;
            
        case 'T':
            *out_action = ACT_STOP;
            return 0;
            
        case 'R':
            *out_action = ACT_RESET;
            return 0;
            
        case 'D':
            if (maintenance_mode != true || locked == true){
                return -3;
            }
            else{
                *out_action = ACT_DIAG;
                return 0;
            }
            
        case 'U':
            if (maintenance_mode != true || locked == true){
                return -3;
            }
            else{
                *out_action = ACT_UPDATE;
                return 0;
            }
            
        case 'Q': 
            if (locked == true){
                return -3;
            }
            else{
                *out_action = ACT_SHUTDOWN;
                return 0;
            }
        
        
        
        default:
            return -2;
        }
        return 0;

}

int main(){
    char cmd;
    int maintenance_mode;
    int locked;
    enum Action output;
    
    printf("Enter cmd: ");
    scanf(" %c", &cmd);
    printf("Enter maintenance: ");
    scanf("%d", &maintenance_mode);
    printf("Enter locked: ");
    scanf("%d", &locked);
    int result = interpret_uart_command(cmd, maintenance_mode, locked, &output);

    if(result == 0){
        printf("Output is %d", output);
    }
    else if(result == -1){
        printf("-1");
    }
    else if(result == -2){
        printf("-2");
    }
    else if(result == -3){
        printf("-3");
    }
    return 0;



}