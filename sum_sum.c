#include <stdio.h>
int main()
{
    int n;
    scanf("%d", &n);
    int b;
    int post_sum = 0;
    int neg_sum = 0;

    for(int i = 0; i < n; i++){
        scanf("%d", &b);
        if(b > 0){
            post_sum += b;
        } else if(b < 0){
            neg_sum += b;
        }
    }
    printf("%d %d\n", post_sum, neg_sum);
    return 0;
}