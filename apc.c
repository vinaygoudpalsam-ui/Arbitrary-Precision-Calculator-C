#include "apc.h"

int insert_last(node **head, node **tail, int data)
{
    node *new = malloc(sizeof(node));
    if(new == NULL)
    {
        return FAILURE;
    }

    new->data = data;
    new->prev = NULL;
    new->next = NULL;

    if(*head == NULL)
    {
        *head = new;
        *tail = new;
        return SUCCESS;
    }

    
    new->prev = *tail;

    (*tail)->next = new;
    *tail = new;
    return SUCCESS;
}

int insert_first(node **head, node **tail, int data)
{
    node *new = malloc(sizeof(node));
    if(new == NULL)
    {
         return FAILURE;
    }
    
    new->prev = NULL;
    new->next = NULL;
    new->data = data;

    if(*head == NULL)
    {
        *head = new;
        *tail = new;
        return SUCCESS;
    }

    (*head)->prev = new;
    new->next = *head;
    *head = new;
    return SUCCESS;



}
int delete_list(node **head, node **tail)
{
    node *temp = *head;
    node *next;
    while(temp != NULL)
    {
        next = temp->next;
        free(temp);
        temp = next;
    }

    *head = NULL;
    *tail = NULL;
    return SUCCESS;

}

void print_list(node *head)
{
    while(head != NULL)
    {
        printf("%d",head->data);
        head = head->next;
    }
   
}

int create_list(char *opr, node **head, node **tail)
{
    int i = 0;
    int flag = 0;
    while(opr[i] != '\0')
    {
        int digit = opr[i] - '0';
        if(digit == 0 && flag ==0)
        {
            i++;
            continue;
        }
        flag = 1;

        if(insert_last(head, tail, digit) == FAILURE)
        {   
            delete_list(head, tail); 
            return FAILURE; 
        } 
        i++;
    }

    if(flag == 0)
    {
        if(insert_last(head, tail, 0) == FAILURE)
        {
            return FAILURE;
        }
    }
    return SUCCESS;
}
int list_len(node *head)
{
    int len = 0;
    while(head != NULL)
    {
        len++;
        head = head->next;
    }
    return len;
}

int compare_list(node *head1, node *head2)
{
    int len1 = list_len(head1);
    int len2 = list_len(head2);
    if(len1 > len2)
    {
        return OPERAND1;
    }
    if(len2 > len1)
    {
        return OPERAND2;
    }
    node *temp1 = head1;
    node *temp2 = head2;
    while(temp1 != NULL  && temp2 != NULL)
    {
        if(temp1->data > temp2->data)
        return OPERAND1;
        else if(temp1->data < temp2->data )
        return OPERAND2;
        else
        {
            temp1 = temp1->next;
            temp2 = temp2->next;
        }
    }
    return SAME;

}

void remove_pre_zeros(node **head)
{
    if(*head == NULL) return;

    
    node *temp = *head;
    while(temp->data == 0 && temp->next != NULL)
    {
        *head = temp->next;
        (*head)->prev = NULL;
        free(temp);
        temp = *head;
    }
    
}
int copy_list(node *srcHead,node **destHead, node **destTail)
              {
                if(srcHead == NULL)
                {
                    return FAILURE;
                }
                while(srcHead != NULL)
                {
                    if(insert_last(destHead, destTail, srcHead->data) == FAILURE)
                    {
                        delete_list(destHead, destTail);
                        return FAILURE;
                    } 
                    srcHead = srcHead->next;
                }
                return SUCCESS;
              }





