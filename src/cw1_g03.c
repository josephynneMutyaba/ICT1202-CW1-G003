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
int main()
{
	int amount, afterService, vat, energyValue, units;
	int leftover, deductions, readCount, nextChar;
	printf("======================================\n");
	printf("PREPAID POWER TOKEN CALCULATOR\n");
	printf("Client:<Nuru Power Billing>\n");
	printf("Group: 03(Day)\n");
	printf("======================================\n");
}

