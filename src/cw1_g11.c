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
    printf("========================================================\n\n");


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
            printf("\nRejected: Maize grade %d is unknown. Maize grade must be 1 or 2.\n", grade);
            printf("No slip is printed\n");
            return 1;
    }

    // Input
    // 2. Quantity in kg (range)
    printf("Enter Quantity delivered (%d to %d in kg): ", MINIMUM_QUANTITY, MAXIMUM_QUANTITY);
    if(scanf("%d", &quantity) != 1){
        printf("\nRejected: Quantity must be a whole number from 100 to 50,000kg.\n", quantity);
        printf("No slip is printed\n");
        return 1;
    }
    if(quantity < MINIMUM_QUANTITY || quantity > MAXIMUM_QUANTITY){
        printf("\nRejected: Quantity %d kg is out of range. Quantity must be a whole number from 100 to 50,000kg.\n", quantity);
        printf("No slip is printed.\n");
        return 1;
    }

    // input
    // 3. Distance zone (fixed code - we use switch)
    printf("Enter Distance zone (1 = up to 10 km, 2 = 11 to 30 km, 3 = over 30 km): ");
    if(scanf("%d", &zone) != 1){
        printf("\nRejected: Distance zone must be a whole number 1, 2 or 3\n");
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
            printf("\nRejected: Distance zone %d is unknown. Distance zone must be a whole number 1, 2 or 3\n", zone);
            printf("No slip is prined\n");
            return 1;
    }


    // 3. Bulk bonus band (we use else-if ladder)
    if(quantity >= BAND3_START)
    {
        bonusPerKg = BONUS_BAND3;
        bandFrom = BAND3_START;
        bandTo = MAXIMUM_QUANTITY;
    }
    else if(quantity >= BAND2_START)
    {
        bonusPerKg = BONUS_BAND2;
        bandFrom = BAND2_START;
        bandTo = BAND3_START - 1;
    }
    else
    {
        bonusPerKg = BONUS_BAND1;
        bandFrom = MINIMUM_QUANTITY;
        bandTo = BAND2_START - 1;
    }


    // 4. Calculations - all are in shillings
    gradeValue = quantity * pricePerKg;
    bulkBonus = quantity * bonusPerKg;
    transportDeduction = quantity * deductPerKg;
    amountPaid = gradeValue + bulkBonus - transportDeduction;
    netPerKg = pricePerKg + bonusPerKg - deductPerKg;


    // 5. Print the Slip
    printf("\n-----------------------------------------------------------\n");
    printf("                     MAIZE PAYMENT SLIP\n");
    printf("-------------------------------------------------------------\n");
    printf("%-20s Grade %d (UGX %d per kg)\n", "Maize grade:", grade, pricePerKg);
    printf("%-20s %d kg\n", "Quantity:", quantity);
    printf("%-20s Quantity %d (%d to %d kg)\n", "Quantity band:", quantity, bandFrom, bandTo);
    printf("%-20s Zone %d\n", "Distance zone:", zone);
    printf("-------------------------------------------------------------\n\n");

    printf("%-20s  (%d kg x %d)\n", "Quantity x Price per grade", quantity, pricePerKg);
    printf("%-20s UGX %d\n\n", "Value at grade price", gradeValue);

    printf("%-20s  (%d kg x %d)\n", "Quantity x Bonus per kg", quantity, bonusPerKg);
    printf("%-20s UGX %d\n\n", "Bulk bonus (+)", bulkBonus);

    printf("%-20s   (%d kg x %d)\n", "", quantity, deductPerKg);
    printf("%-20s UGX %d\n", "Transport deduction ", transportDeduction);

    printf("\n-----------------------------------------------------------\n");
    printf("%-20s UGX %d\n", "AMOUNT PAID", amountPaid);
    printf("-------------------------------------------------------------\n\n");

    //Extension 1: net price per kg summary line
    printf("%-20s   (%d + %d - %d)\n", "Price per kg + Bonus - Transport", pricePerKg, bonusPerKg, deductPerKg);
    printf("%-20s UGX %d\n\n", "Net price per Kg", netPerKg);

    //Extension 2: tip showing how far the farmer is from he next bonus band
    if(quantity < BAND2_START)
    {
        printf("\nTip: deliver %d kg more (%d kg in total) to earn a \n", BAND2_START - quantity, BAND2_START);
        printf("    bulk bonus of UGX %d per kg\n", BONUS_BAND2);
    }
    else if(quantity < BAND3_START)
    {
        printf("\nTip: deliver %d kg more (%d kg in total) to raise the \n", BAND3_START - quantity, BAND3_START);
        printf("    bulk bonus of UGX %d per kg\n", BONUS_BAND3);
    }
    else
    {
        printf("\nThis delivery earns the highest bulk bonus.\n");
    }

    /* Extension 3: large payments must be approved by the manager */
    if (amountPaid >= APPROVAL_LIMIT) {
        printf("\nAPPROVAL NEEDED: payments of UGX %d or more\n", APPROVAL_LIMIT);
        printf("must also be signed by the cooperative manager.\n");
    }

    printf("\nThank you for selling to %s.\n", BUSINESS_NAME);
    printf("Farmer's signature: ____________   Clerk: ____________\n");


	return 0;


}
