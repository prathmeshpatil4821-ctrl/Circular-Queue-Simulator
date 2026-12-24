#include <stdio.h>
#define CAPACITY 5
int main(void) {
    int queue[CAPACITY],head=0,count=0,commands;
    printf("Enter command count (1-100): ");
    if(scanf("%d",&commands)!=1 || commands<1 || commands>100) { puts("Invalid input."); return 1; }
    puts("Commands: E value (enqueue), D (dequeue), P (print).");
    for(int i=0;i<commands;i++) {
        char op; int value;
        if(scanf(" %c",&op)!=1) { puts("Invalid input."); return 1; }
        if(op=='E') {
            if(scanf("%d",&value)!=1) { puts("Invalid input."); return 1; }
            if(count==CAPACITY) puts("Queue full.");
            else { queue[(head+count)%CAPACITY]=value; count++; puts("Added."); }
        } else if(op=='D') {
            if(count==0) puts("Queue empty.");
            else { printf("Removed: %d\n",queue[head]); head=(head+1)%CAPACITY; count--; }
        } else if(op=='P') {
            printf("Queue:");
            for(int j=0;j<count;j++) printf(" %d",queue[(head+j)%CAPACITY]);
            putchar('\n');
        } else { puts("Invalid input."); return 1; }
    }
    return 0;
}
