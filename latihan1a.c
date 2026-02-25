#include <stdio.h>

int main() {

    double rainProbability;

    printf("\nPlease input the rain probability (percentage, 0-100, can be decimal): ");
    scanf("%lf", &rainProbability);

    if(rainProbability > 60.0){
        printf("Use Car!\n");

        printf("\n=== CHECKING THE CAR GAS FUEL ===\n\n");

        // unit in km, liter
        float distanceToSchool, currentGasFuel, gasFuelConsumption, carDistanceAvailability;

        // ASSUMPTION
        distanceToSchool = 10.567; // 10.567 km

        printf("Distance to School: %.2f km\n\n", distanceToSchool);
        
        printf("Please input the current gas fuel (L): ");
        scanf("%f", &currentGasFuel);

        printf("Please input your gas fuel consumption rate (km/L): ");
        scanf("%f", &gasFuelConsumption);

        carDistanceAvailability = currentGasFuel * gasFuelConsumption;

        printf("\n");
        if(distanceToSchool < carDistanceAvailability) {
            printf("Silahkan Berangkat!\n");
        } else {
            printf("Bentar, Isi Bensin Dulu!\n");
        }
    }
    else if (rainProbability >= 30.0 && rainProbability <= 60.0) {
        printf("\nUse Motorcycle!\n");
    }
    else {
        printf("\nJust Walk!\n");
    }

    printf("\n");

    return 0;
}
