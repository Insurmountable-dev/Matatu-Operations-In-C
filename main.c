#include <stdio.h>

// Declaring Data Types In A Struct

const int VehicleCapacity = 12;

typedef struct
{
    int     distance;                   // km
    int     passengers;  
    double  farePerPassenger;           // KES
    int     parcels;  
    double  chargePerParcel;            // KES
    double  fuelConsumed;               // litres
    double  fuelPrice;                  // KES per litre
    double  driverAllowance;            // KES
    double  conductorAllowance;         // KES
    double  otherExpenses;              // KES
    double  saccoLevyRate;              // 5% = 0.05
    double  mobileMoneyPercentage;      // 75% = 0.75
    double  mobileMoneyTransactionRate; // 1.5% = 0.015
    double  targetProfit;               // KES
} Trip;


int main () {

    printf("Welcome We Will Start Soon...\n");

    return 0;
};