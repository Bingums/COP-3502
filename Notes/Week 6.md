# Monday February 10th
## Time Check
Javi: On time
Edward: 9:39

## Recurrence Relations

Equation that defines a sequence by describing how to calaculate a term based on previous ter s in the sequence

Ex.
void countdown_v5(int n){
    if(n < 1){
        printf("Done\n");
        return;
    }

    printf("%d\n", n);
    countdown_v5(n - 1);
}

T(n) = 1 + T(n-1) for recursive steps, otherwise 1
Expand the recurrence
Find the pattern
Determine the base case
### Sigma notation
    Top numb:er: How many times
    Bottom number: Where you start (i = 1 for example)
    Right: i

# Wednesday February 12th
## Time Check
Edward: 9:39
Javi: Gone

## Recurrence Relations
Tower of Hanoi: 

# Friday February 14th
## Time Check
    Javi: Dead
    Edward: 9:51
## Data Structures
    Specialized format to organize process retrieve and store Data
    Facilitates efficient manpulation and retrieval of information
    Tailored to needs of algorithm/application

### Scenario
    Store a list of numbers:
        Solution: Dynamic array (variable length) -> malloc()
        Still holds a capacity

## Linked List
    Sequential nodes
        Each stores data, also holds a pointer to next node
        First node in the list is the head
        
