#include "apc.h"

void subtraction(node *tail1, node *tail2, node **headR, node **tailR)
{
    int borrow = 0;
      

    while(tail1 != NULL || tail2 != NULL )
    {
        int val1 = 0, val2 = 0, res;
        if(tail1 != NULL)
        {
            val1 = tail1->data;
            tail1 = tail1->prev;
        }
        if(tail2 != NULL)
        {
            val2 = tail2->data;
            tail2 = tail2->prev;

        }

        res = val1 - val2 - borrow;
        if(res < 0)
        {
            res += 10;
            borrow = 1;
        }
        else{
            borrow = 0;
        }
       

        if(insert_first(headR,tailR, res) == FAILURE)
        {
            delete_list(headR, tailR);
            return;
        }

    

    }
    remove_pre_zeros(headR);

    

}
