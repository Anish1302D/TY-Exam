/* Q15: Producer-Consumer, bounded buffer of size 5   (Slip 2)
   Compile: gcc q15_prod_cons.c -o q15 -pthread */
#include <stdio.h>
#include <stdlib.h>
#include <time.h>
#include <pthread.h>
#include <semaphore.h>

#define SIZE 5
#define ITEMS 10

int buffer[SIZE];
int in = 0, out = 0;
sem_t empty, full;                            // empty slots, filled slots
pthread_mutex_t lock;

void *producer(void *arg) {
    int i, item;
    for (i = 0; i < ITEMS; i++) {
        item = rand() % 50 + 1;               // 1 to 50
        sem_wait(&empty);                     // wait if buffer is full
        pthread_mutex_lock(&lock);
        buffer[in] = item;
        printf("Produced: %d\n", item);
        in = (in + 1) % SIZE;
        pthread_mutex_unlock(&lock);
        sem_post(&full);
    }
    return NULL;
}

void *consumer(void *arg) {
    int i, item;
    for (i = 0; i < ITEMS; i++) {
        sem_wait(&full);                      // wait if buffer is empty
        pthread_mutex_lock(&lock);
        item = buffer[out];
        printf("                Consumed: %d\n", item);
        out = (out + 1) % SIZE;
        pthread_mutex_unlock(&lock);
        sem_post(&empty);
    }
    return NULL;
}

int main() {
    pthread_t p, c;

    srand(time(NULL));
    sem_init(&empty, 0, SIZE);
    sem_init(&full, 0, 0);
    pthread_mutex_init(&lock, NULL);

    pthread_create(&p, NULL, producer, NULL);
    pthread_create(&c, NULL, consumer, NULL);
    pthread_join(p, NULL);
    pthread_join(c, NULL);
    return 0;
}
