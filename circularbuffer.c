
#include <stdio.h>
#include <stdbool.h>

#define SIZE 8

typedef struct {
    int head;
    int tail;
    int size;
    int buf[SIZE];
} Circular_Buffer;

void init(Circular_Buffer *cb)
    {
        cb->head=cb->tail=cb->size=0;
    }

bool enqueue (Circular_Buffer *cb, int data) {
    if (cb->size==SIZE) return false;
    printf("The CB is empty \n");
    
    cb->tail=(cb->tail+1)%SIZE;

    cb->buf[cb->tail]=data;

    cb->size++;
    return true;
}

bool dequeue (Circular_Buffer *cb) {
    if (cb->tail==0) return false;
    printf("The CB is empty \n");
    cb->tail=cb->tail-1;
    cb->size=cb->size-1;
    return true;
}




int main () {
    Circular_Buffer *cb;
    init(&cb);
    enqueue(&cb, 1);
    enqueue(&cb, 3);
    enqueue(&cb, 5);
    enqueue(&cb, 7);
    enqueue(&cb, 9);
    enqueue(&cb, 11);
    enqueue(&cb, 13);
    enqueue(&cb, 15);
    enqueue(&cb, 111);

    dequeue(&cb);
    dequeue(&cb);
    dequeue(&cb);
    dequeue(&cb);
    dequeue(&cb);
    dequeue(&cb);

}

