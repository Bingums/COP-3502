# Monday April 7th
## Time Check
Javi: 9:26
Edward: 9:26

## Hash maps
-define an item datatype:
    typedef struct item{
        int key;
        char name[100];
    }item;

We can think of each person as having their own unique key
    -Retrieve a person's info using a key

## Table Abstract Data Type
    Collection of items in which each iteam is a key-value pair

## Back to tables
    Using hash tables, we can keep track of only the values we care about
    More efficient than the universal set
    Use a hash function

## Hash functions
    Deterministic
    Produce a wide range of hash values
    Uniform Distribution
    Simple

### In the event of collisions
    We can use a linked list at the index
    For example:
        Has table with 7 slots and function h(k) = k mod 7

# Wednesday April 9th
## Time Check
Javi: On time
Edward: On time

## Hash table insertion

Apply the hash function
    Create a linked list if none already in that slot
    Add to tail of linked list

Open addressing:
    Table has m slots and a slot can be taken or open
    Finding another slot if the calculated slot is already taken
    Probe sequencing

Quadratic Probing
    Attempts to reduce primary clustering, which occurs in linear probing
    IF slot is taken, find another one where the next slot to prove is i^2 slots away from original location

Expected Running Time of Search
    If we use chaining, then O(1 + alpha)
    Otherwise generally O(1)