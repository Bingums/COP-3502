#include <stdio.h>
#include <stdlib.h>
#define INPUT_FILE_NAME "pa4_test2.txt"

// COP 3502C Spring 2025
// Student Name: Javier Cruz
// File Name: pa4_cruz.c
// Note: Rename to use your actual surname. File name should be in lowercase.
// You must remove any whitespaces or dashes from your surname.
// Note: **do not** modify or remove TODO comments


// DO NOT MODIFY THIS PORTION
// function prototypes defined here
unsigned long get_the_element(unsigned long *, unsigned long);
unsigned long left_child(unsigned long idx);
unsigned long right_child(unsigned long idx); 
void swap(unsigned long *arr, unsigned long x, unsigned long y);
void heapify(unsigned long heap[], unsigned long size, unsigned long idx);
void build_heap(unsigned long heap[], unsigned long size);



// DO NOT MODIFY THIS PORTION OF THE MAIN FUNCTION
int main(void) {
    FILE *input_file = fopen(INPUT_FILE_NAME, "r");

    // check if the file was opened
    if(input_file == NULL) {
        // if there was a problem, simply return a 1
        printf("There was a problem opening the file. Abort!\n");
        return 1;
    }

    // the first line of the input file indicates
    // how many numbers to read from the file
    // you can assume that this will be an odd
    // number; note that this can be a very big
    // number to represent a very big list
    unsigned long count;
    fscanf(input_file, "%lu", &count);

    // dynamically allocate this array of this size
    unsigned long *list = malloc(sizeof(unsigned long) * count);

    unsigned long i = 0;
    // read the remaining numbers and
    // store them in the array
    unsigned long num;
    while( fscanf(input_file, "%lu", &num) != EOF ) {
        list[i++] = num;
    }

    // close the file
    fclose(input_file);

    // output the element we are looking for
    printf("%lu\n", get_the_element(list, count));

    return 0;
}
// DO NOT MODIFY THIS PORTION OF THE MAIN FUNCTION



unsigned long get_the_element(unsigned long *arr, unsigned long size) {
    // TODO START
    // TODO: Return the ((n+1)/2)-th highest element
    // of an odd-length list. Assume that all the numbers
    // in the list are distinct.
    
    build_heap(arr, size);

    unsigned long count = size;
    while(count > 1) {
        swap(arr, 0, count - 1);
        count--;
        heapify(arr, count, 0);
    }

    for(unsigned long i = 0; i < size / 2; i++) {
        swap(arr, i, size - 1 - i);
    }

    return arr[((size + 1) / 2) - 1];
    // TODO END
}

unsigned long left_child(unsigned long idx) {
    return idx * 2 + 1;
}

unsigned long right_child(unsigned long idx) {
    return idx * 2 + 2;
}

void swap(unsigned long *arr, unsigned long x, unsigned long y) {
    unsigned long temp = arr[x];
    arr[x] = arr[y];
    arr[y] = temp;
}

void heapify(unsigned long heap[], unsigned long size, unsigned long idx) {
    unsigned long min = idx;
    unsigned long left_idx = left_child(idx); 
    unsigned long right_idx = right_child(idx);

    if(left_idx < size && heap[left_idx] < heap[min]) {
        min = left_idx;
    }

    if(right_idx < size && heap[right_idx] < heap[min]) {
        min = right_idx;
    }

    if(min != idx) {
        swap(heap, idx, min);
        heapify(heap, size, min); // Fix heap down recursively
    }
}

void build_heap(unsigned long heap[], unsigned long size) {
    if (size == 0) return;
    long idx = (long)(size - 2) / 2;

    while(idx >= 0) {
        heapify(heap, size, idx);
        idx--; 
    }
}

// You may define other helper functions if you want
