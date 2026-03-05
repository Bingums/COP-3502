#include <stdio.h>
#include <stdlib.h>
#define INPUT_FILE_NAME "quizTest.txt"

// COP 3502C Spring 2025
// Student Name: TODO_your_name_here
// File Name: pa4_vaneggelpoel.c
// Note: Rename to use your actual surname. File name should be in lowercase.
// You must remove any whitespaces or dashes from your surname.
// Note: **do not** modify or remove TODO comments


// DO NOT MODIFY THIS PORTION
// function prototypes defined here
unsigned long get_the_element(unsigned long *, unsigned long);
void heapify(int index, int size, unsigned long* arr);
void buildHeap(unsigned long* arr, int size);
void swap(unsigned long* arr, int index1, int index2);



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

    //Build the heap from the given array
    buildHeap(arr, size);

    //Heapsort algorithm implementation
    int count = size;
    /*
    while(count > 1){
        swap(arr, 0, count-1);
        count--;
        heapify(0, count, arr);
    }
*/
    //Reverse the array to put it into ascending order
    //for(int i = 0; i < size/2; i++){
    for(int i = 0; i < size; i++){
        //swap(arr, i, (size-1-i));
        printf("%d, ", arr[i]);
    }

    printf("\n");
    //Return desired element

    return (arr[((size + 1)/2) - 1]);
    // TODO END
}

void heapify(int index, int size, unsigned long* arr){
    int min = index;

    //Determine the two child indexes for the current element
    int left = (index * 2) + 1;
    int right = (index * 2) + 2;

    //Check the current element and its current children for minimum value
    if(left < size && arr[left] < arr[min]) min = left;
    if(right < size && arr[right] < arr[min]) min = right;

    //If there is a new minimum, swap them and call heapify
    if(min != index){
        swap(arr, index, min);
        heapify(min, size, arr);
    }
}

void buildHeap(unsigned long* arr, int size){
    int lastIdx = size - 1;
    int index = ((lastIdx - 1)/2);

    //Call heapify on every index of the list
    while(index >= 0){
        heapify(index, size, arr);
        index--;
    }
}

//Helper function to swap two elements in an array
void swap(unsigned long* arr, int index1, int index2){
    int temp = arr[index1];
    arr[index1] = arr[index2];
    arr[index2] = temp;
}
// You may define other helper functions if you want
