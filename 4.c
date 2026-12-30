#include <stdio.h>
#include <stdlib.h>
#include <unistd.h>
#include <pthread.h>
#include <semaphore.h>
sem_t empty, full, mutex; int buf[5];
void *producer(void *a) {
    for (int i = 0; i < 10; i++) {
        sleep(rand() % 3); sem_wait(&empty); sem_wait(&mutex);
        printf("processed : %d\n", buf[i % 5] = i); sem_post(&mutex); sem_post(&full);
    }
    return NULL;
}
int main() {
    pthread_t p; sem_init(&empty, 0, 5); sem_init(&full, 0, 0); sem_init(&mutex, 0, 1);
    pthread_create(&p, NULL, producer, NULL);
    for (int i = 0; i < 10; i++) {               // main is the consumer
        sleep(rand() % 3); sem_wait(&full); sem_wait(&mutex);
        printf("consumed : %d\n", buf[i % 5]); sem_post(&mutex); sem_post(&empty);
    }
}
