# **Memory And Variables**
sizeof() return value in terms of bytes
Variable name is just alias to memory location
Pointer: Store memory address of a variable of a specific data type
    Way that data type is sorted and size differs
    declare with data type* name (int* ptr)
    Initially points to garbage value, unless initialized
##    **Operators**
    *: dereference operator: Access or manipulate value sgtored at the memory location (*ptr)
    &: address operator: Returns the address of a variable (&num; returns address of num)

    Example: Declare int pointer ptr, int num; initialize num to 10 and ptr to num's address
        int *ptr, num;
        int *ptr2, num2;

        num = 10;
        ptr = &num;
        num2 = 50;
        ptr2 = &num2;
        //num is equal to 10
        *ptr = 20;
        //num is now set to 20
        ptr2 = ptr;
        //ptr 2 now points to num
        *ptr2 = 90;
        //num is now 90
        ptr = &num2;
        *ptr = 70;


# **Lecture 3**
Pointers are still variables, but store memory addresses of other variables as opposed to standard data

## Segmentation fault: Run-time error where dereferencing a loacation that is not allocated in your program
    Can typically happen when you have not initialized a pointer
    Check if pointer is non-null before dereferencing it

    ### **Preventing Segmentation faults**
    Initialize a pointer to NULL
        int* ptr = NULL;
    
    Check if non-NULL before dereferencing it:
        if(ptr != NULL){
            //Whatever you need to do
        }


## Double Pointer:
    Pointer which points to a pointer

    int x, *y, **z;


    //Set x to 10, y to store x's address, and z to store y's address
    x = 10;
    y = &x;
    z = &y;

## Pass by value: Function receives a copy of the data in the variable
## Pass by reference: Function receoves the address of the variables being passed
    (Allows the functions to directly modify the value as opposed to a copy of it)

## Analyze function:
//The function will return what x^2 is, but will not actually modify x to be x^2 (local vs global modification)
void square_v1(int x){
    x = x*x;
}


//Pass x by reference, directly modify it on a global level
void square_v2(int* x){
    *x = (*x) * (*x);
}

## Arrays:
    Store contiguously in memory (Sequentially)

    To print all elements of an array, use for loop.
    You need to keep track of array, but could use (sizeof(arrayname)/sizeof(arrayname[0]))
        Total size of array divided by size of one variable