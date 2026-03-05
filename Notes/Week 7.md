# Wednesday February 19th
## Linked Lists
Add new elements:
    tmp = malloc();
    tmp->next = NULL;
    head = tmp;

    head variable keeps track of address of first node, not node in and of itself

Searching a list
    traverse with while loop, return when value is equal

Removing element
    Stop at node before the one equal to search value
    Use temporary variable to keep track of node w/ value
    Set cur->next = cur->next->next
    Free temp variable memory

    while(ptr->next != NULL){
        if(q == ptr->next->data){
            tmp = ptr->next;
            if(ptr->next->next){
                ptr->next = ptr-->next->next;
            }else{
                ptr->next = NULL;
            }
            free(tmp);
        }

        ptr = ptr->next;
    }

    Account for all possible scenarios when dealing with structures
        What if empty
        What if special instructions w/ certain cases?
# Friday February 21st
## Time Check
Javi: 9:34
Edward: 9:40

## Linked List
