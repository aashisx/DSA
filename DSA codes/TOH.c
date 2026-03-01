#include <stdio.h>
void hanohi(int n, char from , char to, char via){
    if (n==1){
        printf("Move dist from %c to %c\n", from, to);
    }else{
        hanohi(n-1, from, via, to);
        printf("Move disk %d from %c to %c\n", n, from, to);
        hanohi(n-1, via, to, from);
    }
}
int main(){
    int n;
    char from = 'A', to = 'C', via = 'B';
    printf("Enter the number of disks: ");
    scanf("%d", &n);
    hanohi(n, from, to, via);
}