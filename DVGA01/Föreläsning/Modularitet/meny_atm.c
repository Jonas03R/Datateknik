// meny
#include <stdio.h>
#include <stdlib.h>
#include <ctype.h>
#define RAD 80

int safe_input(){
    char choice[RAD];
    int value;
    fgets(choice,RAD,stdin);
    for(int i=0;choice[i+1] != '\0';i++){
        if(!isdigit(choice[i]))
    return -1;
}
    value=atoi(choice);
    return value;
}

int menue(){
    printf("*********************************************\n\t Welcome to Hamurabis ATM\n You can choose from the following options.\n\t\tExit with 0.\n*********************************************\n");
    printf("\t1. Deposit\n");
    printf("\t2. Withdrawal\n");
    printf("\t3. Check balance\n");
    printf("\t0. Exit\n");
    printf("Enter a choice: ");
    /*scanf("%s", choice); */
    /*fgets(choice,RAD,stdin);
    for(int i=0;choice[i+1] != '\0';i++){
    if(!isdigit(choice[i]))
    return -1;
    }
    value=atoi(choice);*/
    return safe_input() ;
}

void deposit(float *acount){
    float amount=0;
    printf("Enter amount to deposit: ");
    amount=(float)safe_input();
    *acount=*acount+amount;
}

void printBalance(float acount){
    printf("You have %.2f kr in your account\n\n", acount);
}

void withdrawal(float *acount){
    float amount=0;
    printf("Enter amount to withdraw: ");
    amount=(float)safe_input();
    if (amount>0){
        if(amount<=*acount)
        *acount=*acount-amount;
    else
        printf("Acount do not contain this amount!\n\n");
    }
}

int main()
{
    int choice;
    float acount=1000;
    do{
        choice=menue();
        printf("Your choise is %d \n\n", choice);
        switch(choice)
        {
            case 1: deposit(&acount);
            break;
            case 2: withdrawal(&acount);
            break;
            case 3: printBalance(acount);
            break;
            case 0: printf("Exiting!\n");
            break;
            default: printf("Unavalable choice\n");
            break;
        }
    }while(choice!=0);
}
