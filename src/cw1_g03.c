<<<<<<< HEAD
/*
 * ICT1202-CW1 - Group G03 - Case 13, Version A
 * Prepaid Power Token Calculator (Client: Nuru Power Billing)
 *
 * Deduct the service charge, then 18% VAT on the balance,
 * then buy whole units at UGX 800 per kWh.
 */
#include <stdio.h> /* printf, fgets, sscanf */
=======
#include<stdio.h>
/*Rates and limits from the test-data sheet*/
#define SERVICE_CHARGE 2000
/*UGX, taken off the amount paid first*/
#define VAT_PERCENT 18
/*% of the amount left after service charge*/
#define PRICE_PER_UNIT 800
/*UGX per kWh*/
#define MIN_AMOUNT 5000 
/*UGX, smallest payment*/
#define MAX_AMOUNT 500000
/*UGX largest payment*/
#define STANDARD_FORM 20000
#define BULK_FROM 100000
/*Token Tier limits*/
int main()
{
	char line[64];
	char extra;
	/*catches anything typed after the number*/
	int amount_paid, after_service, vat_amount, energy_value;
	int units_kwh, remainder_ugx, needed_for_next;
	const char *tier;
	/*1. Banner */
	printf("======================================\n");
	printf("PREPAID POWER TOKEN CALCULATOR\n");
	printf("Client: Nuru Power Billing\n");
	printf("Group: G03(Case 13, Version A)\n");
	printf("======================================\n");
	/*2. Input*/
	printf("Amount paid (UGX, %d to %d): ",MIN_AMOUNT, MAX_AMOUNT);
	/*3. Validation: a whole number only, within range */
	if(fgets(line, sizeof line, stdin) == NULL ||
	sscanf(line, "%9d %c", &amount_paid, &extra) != 1 ||
	amount_paid < MIN_AMOUNT || amount_paid > MAX_AMOUNT)
	{
		printf("\nRejected: Amount paid must be a whole number from"
		"%d to %d UGX. No slip is printed.\n", MIN_AMOUNT, MAX_AMOUNT);
		return 1;
	 } 
}
>>>>>>> 63ea847e7fbe37f141a57745c786d76faefe56e0

/* Named constants */
#define SERVICE_CHARGE 2000
#define VAT_PERCENT    18
#define UNIT_PRICE     800
#define MIN_AMOUNT     5000
#define MAX_AMOUNT     500000

/* Token tier limits */
#define STANDARD_FROM  20000
#define BULK_FROM      100000

int main(void)
{
    char line[64];
    char extra;          /* catches anything typed after the number */
    int amount_paid, after_service, vat_amount, energy_value;
    int units_kwh, remainder_ugx, needed_for_next;
    const char *tier;

    /* 1. Banner */
    printf("==========================================\n");
    printf(" PREPAID POWER TOKEN CALCULATOR\n");
    printf(" Client : Nuru Power Billing\n");
    printf(" Group  : G03 (Case 13, Version A)\n");
    printf("==========================================\n");

    /* 2. Input */
    printf("Amount paid (UGX, %d to %d): ", MIN_AMOUNT, MAX_AMOUNT);

    /* 3. Validation: a whole number only, within range */
    if (fgets(line, sizeof line, stdin) == NULL ||
        sscanf(line, "%9d %c", &amount_paid, &extra) != 1 ||
        amount_paid < MIN_AMOUNT || amount_paid > MAX_AMOUNT) {
        printf("\nRejected: Amount paid must be a whole number from "
               "%d to %d UGX. No slip is printed.\n", MIN_AMOUNT, MAX_AMOUNT);
        return 1;
    }

    /* 4-9. Process (integer division rounds down) */
    after_service = amount_paid - SERVICE_CHARGE;
    vat_amount    = (after_service * VAT_PERCENT) / 100;
    energy_value  = after_service - vat_amount;
    units_kwh     = energy_value / UNIT_PRICE;
    remainder_ugx = energy_value % UNIT_PRICE;

    if (remainder_ugx > 0) {
        needed_for_next = UNIT_PRICE - remainder_ugx;
    } else {
        needed_for_next = 0;
    }

    /* 10. Token tier */
    if (amount_paid < STANDARD_FROM) {
        tier = "Small";
    } else if (amount_paid < BULK_FROM) {
        tier = "Standard";
    } else {
        tier = "Bulk";
    }

    /* Output */
    printf("\n------------- TOKEN SLIP -------------\n");
    printf("%-20s: PWR-G03-%d\n", "Receipt ref.", amount_paid);
    printf("--------------------------------------\n");
    printf("%-20s: %10d UGX\n", "Amount paid",      amount_paid);
    printf("%-20s: %10d UGX\n", "Service charge",   SERVICE_CHARGE);
    printf("%-20s: %10d UGX\n", "After charge",     after_service);
    printf("%-20s: %10d UGX\n", "VAT (18%)",        vat_amount);
    printf("%-20s: %10d UGX\n", "Energy value",     energy_value);
    printf("%-20s: %10d kWh\n", "Units",            units_kwh);
    printf("%-20s: %10d UGX\n", "Unit rate",        UNIT_PRICE);
    printf("%-20s: %10d UGX\n", "Leftover balance", remainder_ugx);
    printf("%-20s: %10s\n",     "Token tier",       tier);
    printf("--------------------------------------\n");
    if (needed_for_next > 0) {
        printf("Note: UGX %d more energy value buys 1 more kWh.\n",
               needed_for_next);
    } else {
        printf("Note: no leftover balance.\n");
    }
    printf("Thank you. Keep this slip.\n");

    return 0;
}
