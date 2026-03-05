#include<stdio.h>

typedef struct{
    char ** sentences;
    int numSentences;
    char* title;
    char* author;
}book_t;


void cleanUp(book_t * lib, int numBooks){
    for(int i = 0; i < numBooks; i++){
        free(lib[i].author);
        free(lib[i].title);

    }
}


typedef struct node_s{
    int x;
    int y;
    struct node_s* right;
    struct node_s* left;
}node_s;

/*
Stack:

A: 12 23

B: 12 9 6

C: 12 34

*/

int sumAtDepth(node_s* root, int depth){
    if(root == NULL){
        return 0;
    }else if (depth == 0){
        return root->x;
    }

    int sum = 0;

    if(root->left){
        sum += sumAtDepth(root->left, depth - 1);
    }

    if(root->right){
        sum += sumAtDepth(root->right, depth - 1);
    }


    return sum;

    
}


int isMinHeap(int arr[], int size){
    for(int i = 0; i < size; i++){
        if((2 * i + 1))
        if(arr[(2*i + 1) < arr[i]])
    }


    return 1;
}