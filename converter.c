#include<stdio.h>

int main (){
    int choice;
   while (choice != 0)
        {   
    printf("Please choose the type of temperature (Celsius, Kelvin, Fahrenheit):\n");
    printf(" 1.Celcius(°C) \n 0.Exit \n");
    scanf("%d" , &choice);
   
    float result;
    if(choice == 1){
        int deg;
    printf("Enter your degree:\n");
    scanf("%d" , &deg);
        int convert;
        
        
        printf(" What would you like to Convert Celcius into:\n 1.Fahrenheit \n 2.Kelvin\n");
        
        scanf("%d" , &convert);
        if(convert == 1){
           result = deg * 9.0/5 + 32;
           printf("\n %d°C converted into Fahrenheit:" ,deg);
           printf("%.2f°F\n \n", result);
        }
        else if(convert == 2){
            result = deg + 273.15;
            printf("%d°C converted into Kelvin:" ,deg);
            printf("%.2fK\n \n" , result);
        }
        
        
        
    }
    // else if(choice == 2){
    //     printf("%d °F" , deg);
    // }
    // else if(choice == 3){
    //     printf("%d K" , deg);
    // }
}
return 0;    
}