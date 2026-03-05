// Nama: Muhammad Ammar Hanif
// NIM: 13224087
// PR #2 EL2008 Pemecahan Masalah dengan Pemrograman

// Konteks: Saya menggunakan AI untuk menentukan struktur utama program dan menelurusi edge case yang dapat terjadi pada program.

#include <stdio.h>

int main() 
{
    // USED ASSUMPTION!
    float initialGasFuel = 8; // 10 L, ensured enough with ideal road condition
    float gasFuelConsumption = 1.15; // 1.15 km/L

    float distanceToIntersection = 3; // 3 km
    // float distanceIntersectionToNearestGasStation = 1; // 1 KM
    float distanceShortcutToSchool = 6; // 6 km, from intersection to school with guarantee no traffic 
    float distanceNormalPathToSchool = 4; // 4 km from intersection to school, but might get into a traffic

    // int isArrive = 0;

    float currentDistance = 0;

    printf("\nHEADING TO THE INTERSECTION!\n\n");

    // loop until the decission point (either take the shortcut or not)
    while(currentDistance < distanceToIntersection){
        float nextSpeed, nextSpeedTime;

        printf("Please input the next speed (km/H): ");
        scanf("%f", &nextSpeed);
        printf("Please input the amount of time you using the speed (minute): ");
        scanf("%f", &nextSpeedTime);

        currentDistance += nextSpeed * (nextSpeedTime / 60);
    }

    // arrived at the intersection point
    printf("\nArrived at the intersection point! Traveled Distance: %.2f km\n", currentDistance);

    float totalFuelRemainingDistance;

    // getting the remaining distance of car based on its fuel capacity
    totalFuelRemainingDistance = initialGasFuel * gasFuelConsumption - currentDistance;

    if(currentDistance + distanceShortcutToSchool <= (initialGasFuel * gasFuelConsumption)){
        printf("\nTAKE THE SHORTCUT!\n");

        // print totalFuelRemainingDistance, distanceShortcutToSchool
        printf("\nTotal Remaining Distance For Car (Based On Fuel): %.2f KM", totalFuelRemainingDistance);
        printf("\nRemaining Distance to School: %.2f KM\n", distanceShortcutToSchool - (currentDistance - distanceToIntersection));
    }
    else if (currentDistance + distanceNormalPathToSchool <= (initialGasFuel * gasFuelConsumption)) {
        printf("\nTAKE THE MAIN ROAD (prepare for a traffic)\n");
        
        // print totalFuelRemainingDistance, distanceShortcutToSchool
        printf("\nTotal Remaining Distance For Car (Based On Fuel): %.2f KM", totalFuelRemainingDistance);
        printf("\nRemaining Distance to School: %.2f KM\n", distanceShortcutToSchool - (currentDistance - distanceToIntersection));
    }
    else {
        printf("\nCRITICAL: No route is possible with your current Gas Fuel.");
        printf("\nPlease use online ride-hailing service!\n");
    }

    return 0;
}