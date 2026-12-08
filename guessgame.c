#include<stdio.h>
#include<stdlib.h>
#include<time.h>
int main(){
    
    int secret;
    int guess;
    
    srand(time(0));
    secret = rand() % 100 +1 ;
    
    printf("==guess the number game==\n");
    
   do{
       printf("enter guess number:\n");
    scanf("%d",&guess);
    
    if(guess>secret){
        printf("too high for you\n");
    }
    else if( guess<secret){
        printf("too low for you\n");
    }
    else{
        printf("congratulations you won\n");
    }
    } while(guess != secret);
    return 0;
}
