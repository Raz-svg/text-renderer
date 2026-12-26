#include <stdlib.h>

struct Arraylist{
    int *data;
    int size;
    int capacity;
};

int array_list_init(struct Arraylist *list ,int size,int capacity){

   list->data =  malloc(sizeof(int)*capacity);

   if( list->data == NULL){
       return -1;
   }
   list->size = 0;
   list-> capacity = capacity;
   return 0;
}

int array_list_push(struct Arraylist* list ,int number){

    if(list->size == list->capacity){
        int new_cap =  list->capacity*2;
        int *temp = realloc(list->data,sizeof(int)*new_cap);

        if(temp == NULL){
            return -1;
        }

        list->data = temp;
        list->capacity = new_cap;
    }
    list->data[list->size] =  number;
    list->size++;
    return 0;
}

int main(){

    struct Arraylist *list;

    array_list_init(list, 0,10);

    return 0;
}
// realloc and  malloc  useful
