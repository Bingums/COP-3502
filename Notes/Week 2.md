# WEEK 2

## Arrays
In most cases, array name is reference to its first element

    int data[] = {87, 99, 75, 88, 93}

    //is data == &data[0] ? True

## Pointer Arithmetic

    //*(data+1) == data[1]
    +1 refers to going to the next memory address (not literal +1, relative)



void clear(int arr[]){
    int size = sizeof(*arr)/sizeof(arr[0]);

    for(int i = 0; i < size; i++){
        size[i] = 0;
    }
}


## C Review Part 2
### Strings
    Sequence of Characters of zero or more chars
    Terminated by the '\0' (null character; not part of string)
    Length can be found with strlen() function (string.h library)


    char word[10] = "dog";
    up to word[3], where 3 is the null character

    Functions in string.h:
    strlen: lengths
    strcpy: Copy
    strcat: Concatenate
    strstr: Search
    strcmp: Compare which is first

### Structures
    Grouping several variable under single name
    Can hold different data types
    struct keyword
    //Example

    struct date_s{
        int month;
        int day;
        int year;
    };

    To use in main, just call struct, struct name, var name;
    i.e struct date_s birth;

    to declare:
        birth.day = 31;
        birth.month = 12;
        birth.year = 2024;
    
    typedef alias:
        typedef existing_datatype new_type;
        Example:
            typedef struct date_s(int month, int date, int year){
                int month;
                int date;
                int year;
            }date_t;

        Now: We can declare it with date_t birth;

    Ex. Define a struct called person_t which stores the id, name and salary as in, char[], and couble. Assume size of name is 20

    typedef struct person_s {
        int idl
        char name[20];
        double salary;
    }person_t

### Passing structure to functions
    Structs can be passed both by value and reference; Prefer to pass by reference

    void print_date_v1(date_t newDate){
        printf("%d %d, %d\n", d.month, d.day, d.year);
    }

    void print_date_v2(date_t* newDate){
        printf("%d %d, %d\n", *(newDate).month, *(newDate).day, *(newDate).year);
    }

    void print_date_v3(date_t* newDate){
        printf("%d %d, %d\n", newDate->month, newDate->day, newDate->year);
    }

    Ex. Define a function called reset_date() which accepts a pointer to a date_t and sets the month, day and year to 1, 1, and 1900


### Structures within Structures
    A variable within a structure can be a structure as well
    If we have structs date_t and person_t:
        Improve person so that it stores the person's birthday

    Can we ahve a pointer as a component of the  struct?
        Dynamically allocate the space for a particular component



## Dynamic Memory Allocation
    Memory allocation is predetermined when compiling

    Extra memory will be from heap space

    Indicate how much space is needed
        Use the sizeof operator (size in terms of bytes)

### Requesting space
    Use malloc() from the stdlib.h 
    Allocates a single block of memory of a given size
    Returns either the address of the allocated space or the NULL (NULL will be if allocation fails)

    malloc(sizeof(int))

    Since malloc returns an address, we can use a pointer if we want to store it, otherwise will be lost

### Deallocation
    




## Scenario: Variable Length Array
    Store N numbers, N determined at runtime; Variable requirements