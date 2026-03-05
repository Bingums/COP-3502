#include<stdio.h>
#include<stdlib.h>

typedef struct player_s{
    int list;
}player_t;

typedef struct Node{
    int data;

    struct Node* next;
}Node;

typedef struct List{
    Node* head;
}NodeList;

Node* createNode(int num){
    Node* output = (Node*)malloc(sizeof(Node));
    
    output->data = num;
    output->next = NULL;

    return output;
}

void insert(NodeList* list, int val){
    
    if(!list->head){
        list->head = createNode(val);
        return;
    }
    
    Node* temp = list->head;
    while(temp->next != NULL){
        temp = temp->next;
    }

    temp->next = createNode(val);
    return;
}

void printList(NodeList* list){
    Node* temp = list->head;

    while(temp){
        printf("%d->", temp->data);
        temp = temp->next;
    }
}

int main(){
    int* nums = (int*)malloc(sizeof(int) * 25);

    for(int i = 0; i < 25; i++){
        nums[i] = i * i;
        printf("%d\n", nums[i]);
    }

    player_t* newplayer = (player_t*)malloc(sizeof(player_t));
    newplayer->list = nums[2];

    
    NodeList* newList = (NodeList*)malloc(sizeof(NodeList));
    
    newList->head = createNode(nums[13]);
    
    printf("%d\n", newList->head->data);

    for(int i = 1; i <= 10; i++){
        insert(newList, (i*i*i));
    }

    printList(newList);
}