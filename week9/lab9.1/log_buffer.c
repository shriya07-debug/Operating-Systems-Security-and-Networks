#include <stdio.h>
#include <pthread.h>

char log_buffer[50];
int log_index = 0;
void *write_log(void *arg) {
    char thread_id = *(char *)arg;
    for (int i = 0; i < 5; i++) {
        int index = log_index;
        log_buffer[index] = thread_id;
        log_index++;
    }
    return NULL;
}
int main() {
    pthread_t thread1, thread2, thread3;

    char id1 = '1';
    char id2 = '2';
    char id3 = '3';

    pthread_create(&thread1, NULL, write_log, &id1);
    pthread_create(&thread2, NULL, write_log, &id2);
    pthread_create(&thread3, NULL, write_log, &id3);

    pthread_join(thread1, NULL);
    pthread_join(thread2, NULL);
    pthread_join(thread3, NULL);

    log_buffer[log_index] = '\0';
    printf("Log Buffer: %s\n", log_buffer);
    printf("Final Log Index: %d\n", log_index);
    return 0;
}
