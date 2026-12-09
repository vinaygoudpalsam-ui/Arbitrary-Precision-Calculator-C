#include "apc.h"

void multiplication(node *tail1, node *tail2, node **headR, node **tailR)
{
 
    node *temptail = NULL;
    node *temphead = NULL;
    
    node *sumHead = NULL;
    node *sumTail = NULL;

    int pos = 0;
    node *temp1 = tail1;
    while(tail2 != NULL)
    {
        int carry = 0;
        
        tail1 = temp1;
  
        while(carry || tail1 != NULL )
        {
            int res1 = 0, res2, res;
            if(tail1 != NULL)
            {
                res1 = tail1->data;
                tail1 = tail1->prev;
            }
            
            res2 = tail2->data;
            
            res = res1 * res2 + carry;
            
            carry = res/10;
            res = res % 10;
            
            insert_first(&temphead, &temptail, res);
            
        }
        if(pos == 0)
        {
        if(copy_list(temphead, headR, tailR) == FAILURE)
        {
            printf("copy list failed");
            return;
        }
        }

        for(int i = 0 ; i < pos; i++)
        {
            insert_last(&temphead, &temptail, 0);
        }
        
        if(pos != 0)
        {
        addition(temptail, *tailR, &sumHead, &sumTail);
        delete_list(headR, tailR);
        *headR = sumHead;
        *tailR = sumTail;

        sumHead = NULL;
        sumTail = NULL;
        }
        delete_list(&temphead, &temptail);
        pos++;
        tail2 = tail2->prev;
    }
     
        
            
            
            

        

      


}
