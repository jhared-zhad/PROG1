#include <stdio.h>

float calculateFare(char travelClass) {
    if (travelClass == 'E' || travelClass == 'e') {
        return 2500.00;
    } else {
        return 6500.00;
    }
}

float checkBaggage(char travelClass, float baggageWeight) {
    float allowance;

    if (travelClass == 'E' || travelClass == 'e') {
        allowance = 20.0;
    } else {
        allowance = 40.0;
    }

    if (baggageWeight > allowance) {
        return (baggageWeight - allowance) * 150.0;
    } else {
        return 0.0;
    }
}

void printTicket(char travelClass, float baggageWeight, float baseFare, float excessFee) {
    float totalFare = baseFare + excessFee;

    printf("\n----- BOARDING SUMMARY -----\n");
    printf("Travel Class: %s\n", (travelClass == 'E' || travelClass == 'e') ? "Economy" : "Business");
    printf("Base Fare: %.2f\n", baseFare);
    printf("Baggage Weight: %.2f kg\n", baggageWeight);
    printf("Excess Baggage Fee: PHP %.2f\n", excessFee);
    printf("Total Fare: PHP %.2f\n", totalFare);
    printf("-----------------------------");
}

int main() {
    char travelClass;
    float baggageWeight;

    printf("Enter travel class (E-conomy / B-usiness): ");
    if (scanf(" %c", &travelClass) != 1 ||
        (travelClass != 'E' && travelClass != 'e' && travelClass != 'B' && travelClass != 'b')) {
        printf("ERROR: invalid input\n");
        return 1;
    }

    printf("Enter baggage weight (kg): ");
    if (scanf("%f", &baggageWeight) != 1 || baggageWeight < 0) {
        printf("ERROR: invalid input\n");
        return 1;
    }

    float baseFare = calculateFare(travelClass);
    float excessFee = checkBaggage(travelClass, baggageWeight);

    printTicket(travelClass, baggageWeight, baseFare, excessFee);

    return 0;
}
