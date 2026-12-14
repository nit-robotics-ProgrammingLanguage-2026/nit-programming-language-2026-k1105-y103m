#include <stdio.h>
#include <string.h>
 
struct data {
    int no;
    char name[99];
    int e;
    int m;
};
 
int main(void)
{
    char fname[128];
    if (scanf("%127s", fname) != 1) return 0;
 
    /* TODO: fopen で開き、全行から (e + m) が最大の学生を探して出力し、fclose で閉じる */
    FILE *fp = fopen(fname, "r");
    if (fp == NULL) {
        printf("NG\n");
        return 0;
    }
 
    struct data cur;
    char top_name[99] = "";
    int max_score = 0;
    int count = 0;
 
    while (fscanf(fp, "%d %98s %d %d", &cur.no, cur.name, &cur.e, &cur.m) == 4) {
        int sum = cur.e + cur.m;
        if (count == 0 || sum > max_score) {
            max_score = sum;
            strcpy(top_name, cur.name);
        }
        count++;
    }
 
    if (count == 0) {
        printf("EMPTY\n");
    } else {
        printf("%s %d\n", top_name, max_score);
    }
 
    fclose(fp);  
    return 0;
}
