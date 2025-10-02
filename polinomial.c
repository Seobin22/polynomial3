#include <stdio.h>
#include <stdlib.h>
typedef struct {
	float* coef;//계수
    int* expon;//지수, 지수는 큰 수 부터 작은수까지 내림차순
} polinomial;


int main(){
    
    polinomial A,B,D;
    int count,num;
    int t=0;
    //////
    count=10;
    num=10;
    /////////
    
    //구조체 A 할당
    A.coef = (float*)malloc(sizeof(float)*count);
    A.expon= (int*)malloc(sizeof(int)*count);
    
    for(int i=count+num;i>num;i--){
        if (t==count-1){A.coef[t]=-1;break;}
        A.coef[t]=i;
        t++;
    }
    t=0;
    for (int i=1;i<count+1;i++){
        if (t==count-1){A.coef[t]=-1;break;}
        A.expon[t]=i;
        t++;
    }
    
    //구조체 B 할당
    B.coef = (float*)malloc(sizeof(float)*count);
    B.expon= (int*)malloc(sizeof(int)*count);

    for(int i=count+num;i>num;i--){
        if (t==count-1){B.coef[t]=-1;break;}
        B.coef[t]=i;
        t++;
    }
    t=0;
    for (int i=1;i<count+1;i++){
        if (t==count-1){B.coef[t]=-1;break;}
        B.expon[t]=i;
        t++;
    }
    //D할당 coef 가 계수 expon이 지수
    D.coef = (float*)malloc(sizeof(float)*count);
    D.expon= (int*)malloc(sizeof(int)*count);
  
    for (int i=0;i<count;i++){
    //    D.coef[i]=A.coef[i]+
    //    D.expon[i]=
    }
    return 0;
}
int Dmalloc(polinomial *A, polinomial *B, polinomial *D,int count){
for (int i = 0; i < count; i++){
    int Aex=(*A).expon[i];
    int Bex=(*B).expon[i];
    float Acf=(*A).coef[i];
    float Bcf=(*B).coef[i];
}
    
}