#include"lexical.h"

int main(int argc, char* argv[])
{
	Lexical lexi;
	lexi.keyword_count = 32;
	/* Assign keywords to a 2d array */
	keyword(&lexi);
	
	/* Checking for two arguments */
	if(argc == 2)
	{
		/* Validating the command line arguments */
		if(read_and_validation(argv, &lexi) == success)
		{
			printf("\n************************ LEXICAL ANAYSIS STARTED *************************\n\n");
			if(start_analysis(&lexi) == success)
			{
				printf("\n************************ LEXICAL ANAYSIS COMPLETED ***********************\n\n");
			}
			else
				printf("\n************************ LEXICAL ANAYSIS FAILED **************************\n\n");			
		}
		else
			printf("Error : Input file sould be of '.c' extension!!!\n");
	}
	else
	{
		printf("Error : Invalid number of argument passed.\n");
		printf("Usage : ./a.out < filenanme.c >\n");
	}

	return 0;
}
