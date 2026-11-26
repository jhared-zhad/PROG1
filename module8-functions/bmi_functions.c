#include <stdio.h>
float calculateBMI(float weight, float height){
  return weight / (height* height);
}
int main(){

 float height, weight, BMI;

    printf("Enter your Weight(in Kg): ");
    scanf(" %f", &weight);

    printf("Enter your Height(in Meters): ");
    scanf(" %f", &height);

    BMI = calculateBMI(weight, height);

    printf("BMI:%.2F",BMI);

    if(BMI < 18.5){
        printf("\nCategory:Underweight");
    }
    else if(BMI < 24.9){
        printf("\nCategory:Normal");
    }
    else if(BMI < 29.9){
        printf("\nCategory:Overweight");
    }
    else{
        printf("\nCategory:Obese");
    }
}
