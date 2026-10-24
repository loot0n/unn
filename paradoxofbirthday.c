#include <stdio.h>
#include <stdlib.h>
#include <time.h>


int main(){
    srand(time(NULL));
    double tryes, people, days = 0, result;
    printf("type number of tryes: \n");
    scanf("%lf", &tryes);
    printf("type number of people: \n");
    scanf("%lf", &people);
    for( int i = 0; i < tryes; i++ ){
        long long mask = 0;
        for( int i = 0; i < people; i++ ){
            int birtday = rand() % 64;
            if ( mask & (1LL << birtday)){
                days++;
                break;
            }
            else{
                mask |= (1LL << birtday);
            }
        }
    }
    result = days / tryes * 100;
    printf("result: %lf", result);
    return 0;
}