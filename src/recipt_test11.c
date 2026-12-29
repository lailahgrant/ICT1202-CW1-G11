#include<stdio.h>
int main()
{
	char company_name[]="GROUP_11_MAIZE_COMPANY_LTD";
int total_cost,quantity,amount_payable;
int products;
const char* products_options [3]=
{
	"maize_first_class",
	"maize_secound_class",
	"maize_thrid_class" 
	
};

const int prices[3]= {6000,5400,4900};

printf("=========================\n");
printf(" %s\n",company_name);
printf("==================\n");
printf(" RECEIPT\n");
printf("----------------\n");
  printf("%-20s UGX %d\n",products_options[0],prices[0]);
  printf("%-20s UGX %d\n",products_options[1],prices[1]);
  printf("%-20s UGX %d\n",products_options[2],prices[2]);
  
  printf("--------------------\n");
  
  printf("Transport:   UGX 5,000\n");
  
   printf("--------------------\n"); 
printf("FOR BETTER PRODUCTION TO MEET\n");
printf("OUR BOSS'S DEMAND\n");
printf("=============================\n");
 
return 0;
}
