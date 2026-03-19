// Muhammad Ammar Hanif
// 13224087

// Solusi PR 4

// Main User DFD: Parking Admin

#include <stdio.h>
#include <string.h>

#define plateLen 12
#define normalCarParkingSlot 25
#define normalMotorcycleParkingSlot 200
#define extendedCarParkingSlot 30 // menambah dengan parkir parallel
#define extendedMotorcycleParkingSlot 250 // menambah dengan parkir parallel

struct Vehicle {
    int vehicleType; // 0 translate to car, 1 translate to motorcycle
    int hourIn; int minuteIn; int secondIn;
    char licensePlate[plateLen];
};

void mainDisplay(){
    printf("\n=== Welcome To ITB Parking System ===\n");
    printf("Please select one of the options: (type only the number)\n");
    printf("1. Vehicle In\n2. Vehicle Out\n3. Parking Statistics\n");
    printf(": ");
}

void runVehicleInput(struct Vehicle carParking[normalCarParkingSlot], struct Vehicle motorcycleParking[normalMotorcycleParkingSlot], int vehicleCurrentNumber[2]){
    int type, h, m, s;
    char plate[plateLen];
    
    // get types of vehicle (just use 1 or 2 input selection)
    printf("\n=== Vehicle Entry ===\n");
    printf("Vehicle Type (1: Car, 2: Motorcycle): ");
    scanf("%d", &type);

    // if the parking is full
    if(type == 1 && vehicleCurrentNumber[0] >= normalCarParkingSlot){
        printf("Sorry, Car Parking is FULL!\n");
        return;
    } else if (type == 2 && vehicleCurrentNumber[1] >= normalMotorcycleParkingSlot) {
        printf("Sorry, Motorcycle Parking is FULL!\n");
        return;
    }

    // get the vehicle license plate (in input string)
    printf("Input License Plate (No spaces): ");
    scanf("%s", plate);

    // get the vehicle time input
    printf("Input Time In (HH MM SS): ");
    scanf("%d %d %d", &h, &m, &s);

    // validate the vehicle type again and storing the data into the array
    if(type == 1) {
        // car
        int idx = vehicleCurrentNumber[0];
        carParking[idx].vehicleType = 0;
        strcpy(carParking[idx].licensePlate, plate);
        carParking[idx].hourIn = h;
        carParking[idx].minuteIn = m;
        carParking[idx].secondIn = s;
        vehicleCurrentNumber[0]++;
        printf("Car %s successfully parket at slot %d!\n", plate, idx+1);
    } else if (type == 2){
        // motorcycle
        int idx = vehicleCurrentNumber[1];
        motorcycleParking[idx].vehicleType = 1;
        strcpy(motorcycleParking[idx].licensePlate, plate);
        motorcycleParking[idx].hourIn = h;
        motorcycleParking[idx].minuteIn = m;
        motorcycleParking[idx].secondIn = s;
        vehicleCurrentNumber[1]++;
        printf("Motorcycle %s successfully parket at slot %d!\n", plate, idx+1);
    } else {
        printf("Invalid Vehicle Type!\n");
    }
}

void runVehicleOutput(struct Vehicle carParking[normalCarParkingSlot], struct Vehicle motorcycleParking[normalMotorcycleParkingSlot], int vehicleCurrentNumber[2]){
    int type, hOut, mOut, sOut;
    int isFound = 0;
    char targetPlate[plateLen];
    long totalSecIn, totalSecOut, diffSec;
    int hourToCharge, fee;
    int carFeePerHour = 1000; // Rp1000/hour
    int motorcycleFeePerHour = 500; // Rp500/hour

    // get types of vehicle (just use 1 or 2 input selection)
    printf("\n=== Vehicle Exit ===\n");
    printf("Vehicle Type (1: Car, 2: Motorcycle): ");
    scanf("%d", &type);
    
    // get the vehicle license plate 
    printf("Input License Plate to exit: ");
    scanf("%s", targetPlate);
    
    // search through the array of specific vehicle by its license plate
    if(type == 1){
        // walkthrough the array
        for(int i = 0; i < vehicleCurrentNumber[0]; i++){
            // if there's a matched license plate
            if(strcmp(carParking[i].licensePlate, targetPlate) == 0){
                isFound = 1;
                printf("Vehicle Found. Input Time Out (HH MM SS): ");
                scanf("%d %d %d", &hOut, &mOut, &sOut);

                // calculating the total time parked
                totalSecIn = (carParking[i].hourIn * 3600) + (carParking[i].minuteIn * 60) + (carParking[i].secondIn);
                totalSecOut = (hOut * 3600) + (mOut * 60) + (sOut);
                diffSec = totalSecOut - totalSecIn;

                if(diffSec < 0) diffSec += 86400; // handling when the car parked pass the midnight case

                hourToCharge = (diffSec + 3599)/3600; // Rounding up the hour
                fee = hourToCharge * carFeePerHour;

                printf("\n--- RECEIPT ---\n");
                printf("Plate: %s\nDuration: %d hour(s)\nTotal Fee: Rp%d\n", targetPlate, hourToCharge, fee);

                // Delete the data in the array by shifting the array to the left
                for(int j = i; j < vehicleCurrentNumber[0] - 1; j++){
                    carParking[j] = carParking[j + 1];
                }
                vehicleCurrentNumber[0]--;
                break;
            }
        }
    } 
    else if (type == 2){
        // walkthrough the array
        for(int i = 0; i < vehicleCurrentNumber[1]; i++){
            // if there's a matched license plate
            if(strcmp(motorcycleParking[i].licensePlate, targetPlate) == 0){
                isFound = 1;
                printf("Vehicle Found. Input Time Out (HH MM SS): ");
                scanf("%d %d %d", &hOut, &mOut, &sOut);

                // calculating the total time parked
                totalSecIn = (motorcycleParking[i].hourIn * 3600) + (motorcycleParking[i].minuteIn * 60) + (motorcycleParking[i].secondIn);
                totalSecOut = (hOut * 3600) + (mOut * 60) + (sOut);
                diffSec = totalSecOut - totalSecIn;

                if(diffSec < 0) diffSec += 86400; // handling when the car parked pass the midnight case

                hourToCharge = (diffSec + 3599)/3600; // Rounding up the hour
                fee = hourToCharge * motorcycleFeePerHour;

                printf("\n--- RECEIPT ---\n");
                printf("Plate: %s\nDuration: %d hour(s)\nTotal Fee: Rp%d\n", targetPlate, hourToCharge, fee);

                // Delete the data in the array by shifting the array to the left
                for(int j = i; j < vehicleCurrentNumber[1] - 1; j++){
                    motorcycleParking[j] = motorcycleParking[j + 1];
                }
                vehicleCurrentNumber[1]--;
                break;
            }
        }
    } else {
        printf("Invalid Vehicle Type!\n");
        return;
    }

    if(!isFound) printf("Vehicle with plate %s NOT FOUND in our parking records!\n", targetPlate);

    // calculate the parking fee (Let Rp500/Hour for motor, Rp1000/Hour for car)
}

void getParkingStatistics(struct Vehicle *carParking, struct Vehicle *motorcycleParking, int vehicleCurrentNumber[2]){
    int carParkingRemainingCapacity, carCurrentNumber, motorcycleParkingRemainingCapacity, motorcycleCurrentNumber;
    carCurrentNumber = vehicleCurrentNumber[0]; motorcycleCurrentNumber = vehicleCurrentNumber[1];
    printf("\n=== Car Parking Information ===\n");
    if(carCurrentNumber > normalCarParkingSlot){
        // extended size of car parking
        carParkingRemainingCapacity = extendedCarParkingSlot - carCurrentNumber;
    } else {
        carParkingRemainingCapacity = normalCarParkingSlot - carCurrentNumber;
    }
    printf("Current Car Parking Remaining Capacity: %d\n", carParkingRemainingCapacity);
    printf("Current Car Parked: %d\n", carCurrentNumber);

    printf("=== Motorcycle Parking Information ===\n");
    if(motorcycleCurrentNumber > normalMotorcycleParkingSlot){
        // extended size of motorcycle parking
        motorcycleParkingRemainingCapacity = extendedMotorcycleParkingSlot - motorcycleCurrentNumber;
    } else {
        motorcycleParkingRemainingCapacity = normalMotorcycleParkingSlot - motorcycleCurrentNumber;
    }
    printf("Current Motorcycle Parking Remaining Capacity: %d\n", motorcycleParkingRemainingCapacity);
    printf("Current Motorcycle Parked: %d\n", motorcycleCurrentNumber);
}

void endingOption(int *is_run){
    char inp;

    printf("\n=== Continue? ===\n");
    printf("Do you want to Exit the Parking Program (y/n)? ");
    scanf(" %c", &inp);

    if(inp == 'y'){
        *is_run = 0;
    }
}

int main(){

    // static array
    struct Vehicle carParking[normalCarParkingSlot];
    struct Vehicle motorcycleParking[normalMotorcycleParkingSlot];
    
    int vehicleCurrentNumber[2]; // index 0 is for carCurrentNumber, index 1 is for motorcycleCurrentNumber
    vehicleCurrentNumber[0] = 0;
    vehicleCurrentNumber[1] = 0;

    int is_run = 1;
    int inputAction;

    while(is_run){
        mainDisplay();
        scanf("%d", &inputAction);

        if(inputAction == 1){
            // call the runVehicleInput
            runVehicleInput(carParking, motorcycleParking, vehicleCurrentNumber);

            endingOption(&is_run);
        } 
        else if (inputAction == 2){
            // call the runVehicleOutput
            runVehicleOutput(carParking, motorcycleParking, vehicleCurrentNumber);

            endingOption(&is_run);
        }
        else if (inputAction == 3){
            // call the getParkingStatistics

            getParkingStatistics(carParking, motorcycleParking, vehicleCurrentNumber);

            endingOption(&is_run);
        }
        else {
            printf("You Have Input the Wrong Option! Please re-input!\n");
        }

    }

    return 0;
}