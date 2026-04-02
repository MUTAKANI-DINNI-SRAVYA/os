#include <stdio.h>
#include <pthread.h>
#include <unistd.h>

#define N 5
#define THINKING 0
#define HUNGRY 1
#define EATING 2

int state[N];
pthread_mutex_t mutex;

void philosopher(int i)
{
    printf("philosopher %d is thinking\n", i); // ✅ fixed
}

void take_fork(int i)
{
    pthread_mutex_lock(&mutex);

    state[i] = HUNGRY;
    printf("philosopher %d is hungry\n", i);

    // ✅ fixed condition
    if (state[(i + 4) % N] != EATING && state[(i + 1) % N] != EATING)
    {
        state[i] = EATING; // ✅ added
        printf("philosopher %d is eating\n", i);
    }

    pthread_mutex_unlock(&mutex);
}

void put_fork(int i)
{
    pthread_mutex_lock(&mutex);

    state[i] = THINKING;
    printf("philosopher %d is thinking\n", i);

    pthread_mutex_unlock(&mutex);
}

void *process(void *num)
{
    int i = *(int *)num;

    while (1)
    {
        sleep(1);
        take_fork(i);
        sleep(1);
        put_fork(i);
    }
}

int main()
{
    pthread_t t[N];
    int i, a[N];

    pthread_mutex_init(&mutex, NULL);

    for (i = 0; i < N; i++)
    {
        a[i] = i;
        pthread_create(&t[i], NULL, process, &a[i]); // ✅ fixed
    }

    for (i = 0; i < N; i++)
    {
        pthread_join(t[i], NULL);
    }

    return 0;
}