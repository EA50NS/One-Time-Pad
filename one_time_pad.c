#include <stdio.h>
#include <time.h>
#include <stdlib.h>

int main (void){
    srand(time(NULL));
    int secret_num = 43;
    int private_key = rand();

    int encrypted_msg = secret_num ^ private_key;
    printf("encrypted msg: %d\n", encrypted_msg);

    int decrypted_msg = encrypted_msg ^ private_key;
    printf("decrypted msg: %d\n", decrypted_msg);

    return 0;
}
