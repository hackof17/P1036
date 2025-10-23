#include <stdio.h>
#include <math.h>
int count = 0;
int n, data[20];
int Judge(int n)
{
    if (n == 1) return 0;
    if (n == 2) return 1;
    for (int i=2; i<(int)(sqrt(n)+1); i++){
        if (!(n%i)) return 0;
    }
    return 1;
}

void dfs(int s, int k, int acc)
{
    // s(start)代表开始搜索的下标, k代表还需寻找数字的个数(每递归一层k--)
    // acc 记录了所选序列的求和值, 用于做素数的判断
    if (!k) {
        //printf("%d\n", acc);
        if (Judge(acc)) count++;
        return ;
    }
    for (int i=s+1; i<n-k+1; i++){
        dfs(i, k-1, acc+data[s]);
    }
}
int main()
{
    int k;
    scanf("%d %d", &n, &k);
    for (int i=0; i<n; i++) scanf("%d", data+i);
    for (int i=0; i<n-k+1; i++){
        dfs(i, k, 0);
    }
    printf("count: %d\n", count);
    return 0;
}