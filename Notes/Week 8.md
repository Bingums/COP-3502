# Wednesday February 26th
## Time Check


## Stacks
    We can define a stack by just using one node data member
    Can we define a stack array data type

    typedef struct StackArr_s{
        int top;
        int capacity;
        int *array;
    }

# Friday February 28th
## Time Check
Javier: 9:36
Edward: 9:37


## Queues
First in First out
Subsequently, last in last out

We can generally implement these using a linked list
    Keep track of the head and the tail, though
    Also, keep track of capacity

enqueue(val);


### Array Implementation
    Because size is specified, we use capacity
    If queue is empty, we use -1
    