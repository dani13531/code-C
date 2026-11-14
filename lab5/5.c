#include <stdio.h>

int t[14] = {-9, 5, -6, -3, -1, 0, -2, 1, 2, 4, 3, 5, 6, 7};
int n = sizeof(t) / sizeof(t[0]);

void sm_array(int t[n], float t_sm[n]){
    for (int i = 0; i < n; i++){
        if (i == 0){
            t_sm[i] = (t[i] + t[i+1]) / 2.0f;
        }
        else if (i == n-1){
            t_sm[i] = (t[i-1] + t[i]) / 2.0f;
        }
        else{
            t_sm[i] = (t[i-1] + t[i] + t[i+1]) / 3.0f;
        }
    }
}

void rize_p(float t_sm[n]){
    int rize_count = 0, rize_start = 1, rize_c_max = 0, rize_s_max = 1;
    for (int i = 1; i < n; i++){
        if (t_sm[i] >= t_sm[i-1]){
            rize_count++;
            if(rize_count > rize_c_max){
                rize_c_max = rize_count;
                rize_s_max = rize_start;
            }
        }
        else{
            rize_count = 0;
            rize_start = 1;
        }
    }
    printf("Первый день: %d, длина периода: %d\n", rize_s_max + 1, rize_c_max);
}

void maxmin(int t[n], float t_sm[n]){
    int max1 = t[0], min1 = t[0];
    float max2 = t_sm[0], min2 = t_sm[0];
    
    for (int i = 1; i < n; i++){
        max1 = (t[i] > max1) ? t[i] : max1;
        min1 = (t[i] < min1) ? t[i] : min1;
        
        max2 = (t_sm[i] > max2) ? t_sm[i] : max2;
        min2 = (t_sm[i] < min2) ? t_sm[i] : min2;
    }
    printf("Разница до: %d\nРазница после: %.1f\n", max1 - min1, max2 - min2);
}

void array_print(float t[n]){
    printf("Сглаженный ряд = ");
    printf("[ ");
    for(int i = 0; i < n; i++){
        printf("%.1f ", t[i]);
    }
    printf("]\n");
}


int main(){
    float sm_r[n];
    sm_array(t, sm_r);
    array_print(sm_r);
    rize_p(sm_r);
    maxmin(t, sm_r);
    return 0;
}