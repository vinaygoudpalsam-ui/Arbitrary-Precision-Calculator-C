#include "apc.h"

void addition(node *tail1, node *tail2, node **headR, node **tailR)
{
    int sum ;
    int carry = 0;
    int digit;

    while(tail1 != 0 || tail2 != 0)
    {
        
        if(tail1 != NULL && tail2 != NULL)
        {
            sum = tail1->data + tail2->data + carry;
        
        }

        else if(tail1 != NULL && tail2 == NULL)
        {
            sum = tail1->data + carry;
            


        }
        else
        {
            sum = tail2->data + carry;
            
        }

        digit = sum % 10;
        carry = sum / 10;  
        

        
           
        if(insert_first(headR, tailR, digit) == FAILURE)
        {
            delete_list(headR, tailR);
            return ;
        }
      

        if(tail1 != NULL)
        tail1 = tail1->prev;
        if(tail2 != NULL)
        tail2 = tail2->prev;


    }
    if(carry)
    {
        if(insert_first(headR, tailR, carry) == FAILURE)
        {
            delete_list(headR, tailR);
            
        }
        
    }


}
