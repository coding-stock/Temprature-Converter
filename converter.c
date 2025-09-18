#include<stdio.h>

int main (){
    int choice;
   while (choice != 0)
        {   
    printf("Please choose the type of temperature you want to convert (Celsius, Kelvin, Fahrenheit):\n");
    printf(" 1.Celcius(°C)\n 2.Fahrenheit\n 3.Kelvin \n 0.Exit \n");
    scanf("%d" , &choice);
   
    float result;
    if(choice == 1){
        float deg;
    printf("Enter your degree:\n");
    scanf("%f" , &deg);
        int convert;
        
        
        printf(" What would you like to Convert Celcius into:\n 1.Fahrenheit \n 2.Kelvin\n");
        
        scanf("%d" , &convert);
        if(convert == 1){
           result = deg * 9.0/5 + 32;
           printf("\n %.2f°C converted into Fahrenheit:" ,deg);
           printf("%.2f°F\n \n", result);
        }
        else if(convert == 2){
            result = deg + 273.15;
            printf("%.2f°C converted into Kelvin:" ,deg);
            printf("%.2fK\n \n" , result);
        }
        
        
        
    }
    else if(choice == 2){
               float deg;
    printf("Enter your degree:\n");
    scanf("%f" , &deg);
        int convert;
        
        
        printf(" What would you like to Convert Fahrenheit into:\n 1.Celcius \n 2.Kelvin\n");
        
        scanf("%d" , &convert);
        if(convert == 1){
           result = ((deg - 32) * 5) / 9;
           printf("\n %.2f°F converted into Celcius:" ,deg);
           printf("%.2f°C\n \n", result);
        }
        else if(convert == 2){
            result = (((deg - 32) * 5) / 9) + 273.15;
            printf("%.2f°F converted into Kelvin:" ,deg);
            printf("%.2fK\n \n" , result);
        }
    }
    else if(choice == 3){
               float deg;
    printf("Enter your degree:\n");
    scanf("%f" , &deg);
        int convert;
        
        
        printf(" What would you like to Kelvin Fahrenheit into:\n 1.Celcius \n 2.Fahrenheit\n");
        
        scanf("%d" , &convert);
        if(convert == 1){
           result = deg - 273.15;
           printf("\n %.2fK converted into Celcius:" ,deg);
           printf("%.2f°C\n \n", result);
        }
        else if(convert == 2){
            result = ((deg - 273.15) * 9.0 / 5.0) + 32;
            printf("%.2fK converted into Fahrenheit: %.2f°F\n\n", deg, result);
        }
    }
}
return 0;    
}