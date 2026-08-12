#include <stdio.h>

int main() {
    float weight, height, bmi;


    printf("Enter weight in kilograms : ");
    scanf("%f", &weight);

    printf("Enter height in meters : ");
    scanf("%f", &height);


    if (weight <= 0 || height <= 0) {
        printf("Error: Weight and height must be greater than zero.\n");
        return 1;
    }


    bmi = weight / (height * height);


    printf("\nYour BMI is: %.2f\n", bmi);


    printf("Weight Category: ");
    if (bmi < 18.5) {
        printf("Underweight\n");
    } else if (bmi >= 18.5 && bmi < 24.9) {
        printf("Normal weight\n");
    } else if (bmi >= 24.9 && bmi < 29.9) {
        printf("Overweight\n");
    } else {
        printf("Obese\n");
    }

    return 0;
}
