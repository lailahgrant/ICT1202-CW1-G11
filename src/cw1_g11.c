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

    //Validation 
    printf("Enter Grade (1 or 2): ");
    scanf("%d", &grade);
    if (grade != 1 && grade != 2){
    	printf("INVALID GRADE: %d. Grade must be 1 or 2. \n", grade);
    	return 0;
	}
	
	printf("Enter Quantity in Kg (100 t0  50000): ");
	scanf("%d", &quantity);
	if (quantity < MINIMUM_QUANTITY || quantity > MAXIMUM_QUANTITY){
		printf("INVALID QUANTITY: %d kg. Quantity must be 100 to 50000 kg. \n", quantity);
		return 0;
	}
	
	printf("Enter Zone (1, 2 or 3): ");
	scanf("%d", &zone);
	if (zone < 1|| zone > 3){
		printf("INVALID ZONE: %d. Zone must be 1, 2 or 3. \n", zone);
		return 0;
	}
	
	return 0; 


}
