#include "apc.h"

int main(int argc, char *argv[])
{
    node *head1 = NULL, *tail1 = NULL, *head2 = NULL, *tail2 = NULL, *headR = NULL, *tailR = NULL;

    // Validation

	if(argc != 4)
	{
		printf("Invalid input\n");
		return FAILURE;
	}

	int i = 0;
	 
	while(argv[1][i] != '\0')
	{
		
		if(argv[1][i] < '0' || argv[1][i] >'9')
		{
			printf("Invalid 1st operand");
			return FAILURE;
		}
		
	
		i++;
	}
  
	if(argv[2][1] != '\0')
	{
		printf("Invalid Operator");
		return FAILURE;
	}

	if(argv[2][0] != '+'  && argv[2][0] != '-'  &&argv[2][0] != 'x'  &&argv[2][0] != '/')
	{
		printf("Invalid Operator");
		return FAILURE;
		
	}

	if(argv[3][0] =='\0')
	{
		printf("Invalid 2nd operator\n");
		return FAILURE;
	}
	i = 0;
	while(argv[3][i] != '\0')
	{
		if(argv[3][i] < '0' || argv[3][i] >'9')
		{
			printf("Invalid 2nd operand");
			return FAILURE;
		}
		
	
		i++;

	}

    // Create 2 lists of operands
	if(create_list(argv[1], &head1, &tail1) == FAILURE)
    return FAILURE;

	if(create_list(argv[3], &head2, &tail2) == FAILURE)
	{
    	delete_list(&head1, &tail1);
    	return FAILURE;
	}

    // Remove pre zeros

    char oper = argv[2][0];

    switch(oper)
    {
	case '+':
	    addition(tail1, tail2, &headR, &tailR);
		
		
	    break;

	case '-':
		int cmp = compare_list(head1, head2);

		if(cmp == OPERAND1)
		{
			subtraction(tail1, tail2, &headR, &tailR);
		}
		else if(cmp == OPERAND2)
		{
			subtraction(tail2, tail1, &headR, &tailR);
		}
		if(cmp == OPERAND2)
		{
			printf("-");
		}

	    break;

	case 'x':
		multiplication(tail1, tail2, &headR, &tailR);
		remove_pre_zeros(&headR);	
	    break;

	case '/':
	    break;

	default:
	    printf("Invalid operator\n");
    }
	

	printf("Result: ");
	print_list(headR);
	printf("\n");
}

