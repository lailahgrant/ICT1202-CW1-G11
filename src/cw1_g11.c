/*
* Group 11
* Case 26, Version B : Prouce Buying (Maize)
*
* - Rule: price by grade, a bulk bonus by quantity band - a transport deduction by distance zone
*
* Our program reads ONE delivery, check every input and prints a payment slip.
* Wrong and impossible inputs are rejected with messages that name the wrong value, and the program ends without a slip
*
*/


#include <stdio.h>

// CONSTANTS

// Program details
#define PROGRAM_NAME "MAIZEPAY DELIVERY SLIP"
#define BUSINESS_NAME "MUBENDE FARMERS' MAIZE COOPERATIVE"
#define GROUP_NAME "GROUP 11, Day Cohort"

// price per kg by grade in UGX
#define GRADE1_PRICE 1100
#define GRADE2_PRICE 900

// Quality limis and bulk bonus bands in kg
#define MINIMUM_QUANTITY 100 //smallest delivery accepted
#define MAXIMUM_QUANTITY 50000    //largest delivery accepted
#define BAND2_START 1000 //1000 - 4999kg band
#define BAND3_START 5000 //5000 - 50,000 band

// Bulk bonus per kg in UGX
#define BONUS_BAND1 0  //100-999kg
#define BONUS_BAND2 50  //1000-4999kg
#define BONUS_BAND3 100  //5000-50,000kg

// Transport deduction per kg by zone in UGX
#define DEDUCT_ZONE1  0 //Zone 1: up to 10km
#define DEDUCT_ZONE2  20 //Zone 2: 11 to 30km
#define DEDUCT_ZONE3  40 // Zone 3: over 30km

// Extension: Large payments need the manager's signature
#define APPROVAL_LIMIT 5000000 //UGX


int main(void)
{

    //Inputs
    int grade, quantity, zone;

    int pricePerKg, bonusPerKg, deductPerKg;
    int gradeValue, bulkBonus, transportDeduction, amountPaid;

    //limits of the quantit band
    int bandFrom, bandTo;

    //extensions: net price per kg
    int netPerKg;



    // 1. Heading
    printf("========================================================\n");
    printf(" %s\n", PROGRAM_NAME);
    printf(" %s\n", BUSINESS_NAME);
    printf(" %s\n", GROUP_NAME);


    // 2. Input
    // 1: maize grade (fixed code - we use switch)
    printf("Enter Maize grade (1 = grade 1, 2 = grade 2): ");
    if(scanf("%d", &grade) != 1){
        printf("\nRejected: Maize grade must be a whole number, 1 or 2.\n");
        printf("No slip is printed.\n");
        return 1;
    }
    switch(grade){
        case 1:
            pricePerKg = GRADE1_PRICE;
            break;
        case 2:
            pricePerKg = GRADE2_PRICE;
            break;
        default:
            printf("\nRejected: Mazie grade %d is unknown. Mazise grade mus be 1 or 2.\n", grade);
            printf("No slip is printed\n");
            return 1;
    }

    // Input
    // 2. Quantity in kg (range)
    printf("Enter Quantity delivered %d to %d in kg: ", MINIMUM_QUANTITY, MAXIMUM_QUANTITY);
    if(scanf("%d", &quantity) != 1){
        printf("\nRejected: Quantity must be a wholenumber from 100 to 50,000kg.\n", quantity);
        printf("No slip is printed\n");
        return 1;
    }
    if(quantity < MINIMUM_QUANTITY || quantity > MAXIMUM_QUANTITY){
        printf("\nRejected: Quantity %d kg is out of range. Quantity must be a wholenumber from 100 to 50,000kg.\n", quantity);
        printf("No slip is printed.\n");
        return 1;
    }

    // input
    // 3. Distance zone (fixed code - we use switch)
    printf("Enter Distance zone (1 = up to 10 km, 2 = 11 to 30 km, 3 = over 30 km): ");
    if(scanf("%d", &zone) != 1){
        printf("\nRejected: Distance zone must be a whole numbder 1, 2 or 3\n");
        printf("No slip is printed\n");
        return 1;
    }
    switch(zone){
        case 1:
            deductPerKg = DEDUCT_ZONE1;
            break;
        case 2:
            deductPerKg = DEDUCT_ZONE2;
            break;
        case 3:
            deductPerKg = DEDUCT_ZONE3;
            break;
        default:
            printf("\nRejected: Distance zone %d is unknown. Distance zone must be a whole numbder 1, 2 or 3\n", zone);
            printf("No slip is prined\n");
            return 1;
    }


    // 3. Bulk bonus band (we use else-if ladder)


	return 0;


}
