#include <stdio.h>
#include <ctype.h>

float calculateFare(char travelClass);
float checkBaggage(char travelClass, float baggageWeight);
void printTicket(char travelClass, float baggageWeight, float baseFare, float excessFee);

int main() {
    char travelClass;
    float baggageWeight;
    
    
    printf("Enter travel class (E/B): ");
    scanf(" %c", &travelClass);
    printf("Enter baggage weight (kg): ");
    scanf("%f", &baggageWeight);
    
    float baseFare = calculateFare(travelClass);
    float excessFee = checkBaggage(travelClass, baggageWeight);
    printTicket(travelClass, baggageWeight, baseFare, excessFee);
    
    return 0;
}

float calculateFare(char travelClass) {
    char c = toupper(travelClass);
    if (c == 'B') {
        return 6500.00;
    } else {
        return 2500.00;
    }
}

float checkBaggage(char travelClass, float baggageWeight) {
    char c = toupper(travelClass);
    float allowance = (c == 'B') ? 30.0 : 20.0; 
    float rate = (c == 'B') ? 150.0 : 200.0;   
    
    if (baggageWeight > allowance) {
        return (baggageWeight - allowance) * rate;
    }
    return 0.0;
}

void printTicket(char travelClass, float baggageWeight, float baseFare, float excessFee) {
    float totalFare = baseFare + excessFee;
    char c = toupper(travelClass);
    
    printf("\n--- BOARDING SUMMARY ---\n");
    printf("Class: %s\n", (c == 'B') ? "Business" : "Economy");
    printf("Baggage Weight: %.2f kg\n", baggageWeight);
    printf("Base Fare: %.2f\n", baseFare);
    printf("Excess Baggage Fee: %.2f\n", excessFee);
    printf("Total Fare: %.2f\n", totalFare);
}
