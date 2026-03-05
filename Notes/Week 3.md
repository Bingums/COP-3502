# Wednesday January 22nd
## Memory Leak
    Allocated memory that was not freed
    malloc() without corresponding free()
    free() expects a memory address as an argument
### Example
    //first memory allocation
    ptr = malloc(sizeof(int))

    //set the value
    *ptr = 10;
    free(ptr);

    //second memory allocation
    ptr = malloc(sizeof(int));

    *ptr = 50;
    free(ptr);

    //Freeing the memory is not enough, should set pointer to NULL before re-allocating


## Constructors and Destructors
    Ensure we follow the principle of modularity
    Divide complex system into simple modules, where each does only a single/specific functionality



### Example
    int main(void){
        int size = 10;
        int* nums;

        // create a dynamic array with given size
        nums = createArray(size);
        //do something with the dynamic array
        //cleanup and free the memory used by dynamic array
        cleanup(nums);
        nums = NULL;

        return 0;
    }



# Friday January 24th
## Scenario
    Write a program that asks the user to enter R
    Each row will have 10* asterisks

