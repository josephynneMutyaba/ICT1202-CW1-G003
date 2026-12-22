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

