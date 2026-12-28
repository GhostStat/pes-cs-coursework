#include <stdio.h>
#include <stdlib.h>
#include <unistd.h>
#include <pthread.h>
#include <sys/wait.h>
#include <sys/mman.h>
#include <fcntl.h>
#include <semaphore.h>
#include <sys/resource.h>

// FR1 & FR2: FCFS, Priority, and RR Scheduling
void sched() {
    int bt[] = {4, 2}, rem[] = {4, 2}, time = 0;
    printf("\n--- Scheduling (2 Jobs: J1 burst=4, J2 burst=2) ---\n");
    printf("FCFS: J1 Wait=0, J2 Wait=%d\n", bt[0]);
    printf("Priority (J2>J1): J2 Wait=0, J1 Wait=%d\n", bt[1]);
    printf("RR (Q=2): ");
    while (rem[0] > 0 || rem[1] > 0) {
        for (int i = 0; i < 2; i++) {
            if (rem[i] > 0) {
                int step = rem[i] > 2 ? 2 : rem[i];
                rem[i] -= step; time += step;
                printf("J%d ", i + 1);
            }
        }
    }
    printf("| Total Time: %d\n", time);
}

// FR3: Bounded Producer-Consumer Logger
pthread_mutex_t m = PTHREAD_MUTEX_INITIALIZER;
pthread_cond_t c = PTHREAD_COND_INITIALIZER;
int buf = 0, full = 0;

void* prod(void* arg) {
    pthread_mutex_lock(&m); 
    buf = 1; full = 1; printf("[Logger] Produced Log %d\n", buf);
    pthread_cond_signal(&c); pthread_mutex_unlock(&m); return NULL;
}
void* cons(void* arg) {
    pthread_mutex_lock(&m); 
    while(!full) pthread_cond_wait(&c, &m);
    printf("[Logger] Consumed Log %d\n", buf); 
    pthread_mutex_unlock(&m); return NULL;
}
void logger() {
    printf("\n--- Thread Logger ---\n");
    pthread_t p, cn; 
    pthread_create(&p, NULL, prod, NULL); pthread_create(&cn, NULL, cons, NULL);
    pthread_join(p, NULL); pthread_join(cn, NULL);
}

// FR4, FR6, FR7: IPC, Worker Failure, Resource Limits, and Cleanup
void ipc_worker_limits() {
    printf("\n--- IPC, Limits & Worker Failure ---\n");
    struct rlimit rl = {2, 2}; setrlimit(RLIMIT_CPU, &rl); // FR7: Limit CPU
    
    int fd = shm_open("/shm", O_CREAT|O_RDWR, 0666); ftruncate(fd, 256);
    char *ptr = mmap(0, 256, PROT_READ|PROT_WRITE, MAP_SHARED, fd, 0);
    sem_t *sem = sem_open("/sem", O_CREAT, 0666, 1);
    
    if (fork() == 0) { // Child Process
        sem_wait(sem); sprintf(ptr, "Worker Data via IPC"); sem_post(sem); // FR4
        exit(1); // FR6: Simulating worker failure
    }
    
    int stat; waitpid(-1, &stat, 0); // FR6: Detect failure
    sem_wait(sem); 
    printf("Read from SHM: %s | Worker Exit Status: %d\n", ptr, WEXITSTATUS(stat)); 
    sem_post(sem);
    
    // FR7: Clean up created resources
    munmap(ptr, 256); shm_unlink("/shm"); sem_close(sem); sem_unlink("/sem");
}

// FR5: Banker's Algorithm (2 Processes, 1 Resource Type)
void bankers() {
    printf("\n--- Banker's Algorithm ---\n");
    int alloc[2] = {1, 1}, max[2] = {2, 3}, avail = 2;
    for (int i = 0; i < 2; i++) {
        if ((max[i] - alloc[i]) <= avail) { 
            avail += alloc[i]; printf("P%d is Safe. New Avail: %d\n", i, avail); 
        } else { 
            printf("P%d is Unsafe!\n", i); 
        }
    }
}

// FR8: CLI Menu & Error Handling
int main() {
    int ch;
    while (1) {
        printf("\n1.Sched 2.Logger 3.IPC/Limits/Failure 4.Bankers 5.Exit\nSelect: ");
        if (scanf("%d", &ch) != 1) { 
            printf("Invalid input.\n"); while(getchar() != '\n'); continue; 
        }
        if (ch == 1) sched(); else if (ch == 2) logger(); 
        else if (ch == 3) ipc_worker_limits(); else if (ch == 4) bankers(); 
        else if (ch == 5) break; else printf("Invalid choice.\n");
    }
    return 0;
}