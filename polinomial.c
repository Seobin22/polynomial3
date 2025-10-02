#include <stdio.h>
#include <stdlib.h>
#define count 10
typedef struct {
	float* coef;//계수
    int* expon;//지수, 지수는 큰 수 부터 작은수까지 내림차순
} polinomial;
int padd(polinomial *A, polinomial *B, polinomial *D);
int pmul(polinomial *A, polinomial *B, polinomial *D);
void icheck2(int arr[], int size){
    printf("배열 요소 체크 시작:\n");
    for (int i = 0; i < size; i++) {
        // arr[i]를 통해 배열의 각 요소에 순서대로 접근
        printf("인덱스 %d의 값: %d\n", i, arr[i]);
    }
    printf("배열 요소 체크 완료.\n");
}
void fcheck2(float arr[], int size){
    printf("배열 요소 체크 시작:\n");
    for (int i = 0; i < size; i++) {
        // arr[i]를 통해 배열의 각 요소에 순서대로 접근
        printf("인덱스 %d의 값: %f\n", i, arr[i]);
    }
    printf("배열 요소 체크 완료.\n");
}
void check1(polinomial *any,int size);

void l(){printf("\n-------------------------------------\n");}


int main(){
    
    polinomial A,B,D;
    
    
    //////
    
    
    /////////
    
    //구조체 A 할당
    A.coef = (float*)malloc(sizeof(float)*count);
    A.expon= (int*)malloc(sizeof(int)*count);
    int A_expon[]={11,8,7,6,5,4,3,2,1,-1};
    float A_coef[]={1,2,3,4,5,6,7,8,9,-1};
    int B_expon[]={19,8,7,6,5,4,3,2,1,-1};
    float B_coef[]={31,32,33,34,35,36,37,38,39,-1};
    for(int i=0;i<count;i++){
        if (i==count-1){A.coef[i]=-1;A.expon[i]=-1;break;}
        A.coef[i]=A_coef[i];
        A.expon[i]=A_expon[i];
        
    }
    // check1(&A,count);
    // printf("A값을 체크했습니다.\n");
    // l();
    //구조체 B 할당
    B.coef = (float*)malloc(sizeof(float)*count);
    B.expon= (int*)malloc(sizeof(int)*count);

    for(int i=0;i<count;i++){
        if (i==count-1){B.coef[i]=-1;B.expon[i]=-1;break;}
        B.coef[i]=B_coef[i];
        B.expon[i]=B_expon[i];
        
    }
    // check1(&B,count);
    // printf("B값을 체크했습니다.\n");
    // l();
    //D할당 coef 가 계수 expon이 지a\수
    D.coef = (float*)malloc(sizeof(float)*count);
    D.expon= (int*)malloc(sizeof(int)*count);
    l();
    padd(&A,&B,&D);
   
    check1(&D,count);
    printf("D값을 체크했습니다.\n");
    l();
    pmul(&A,&B,&D);
    check1(&D,count);
    printf("fini");
    return 0;
}


int padd(polinomial *A, polinomial *B, polinomial *D){
    int at=0,bt=0,dt=0;
//  while (A->expon[at] != -1 && B->expon[bt] != -1){
for (int i = 0; i < count; i++){
    int Aex=(*A).expon[at];
    int Bex=(*B).expon[bt];
    int Dex=(*D).expon[dt];
    float Acf=(*A).coef[at];
    float Bcf=(*B).coef[bt];
    float Dcf=(*D).coef[dt];

    
    if(Aex==-1||Bex==-1||dt==count-1){
        // (*D).expon[i]=-1;(*D).coef[i]=-1;
        for (int k = dt; k < count; k++){(*D).expon[k]=-1;(*D).coef[k]=-1;
       } break;
    }
    else if (Aex!=Bex){
        if(Aex>Bex){
            (*D).expon[dt]=Aex;
            (*D).coef[dt]=Acf;
            at++;dt++;
            }
        else{(*D).expon[dt]=Bex;(*D).coef[dt]=Bcf;
        bt++;dt++;}
    }
    else{//지수값이 같다.
        (*D).expon[dt]=Aex;
        (*D).coef[dt]=Acf+Bcf;
        at++;
        bt++;
        dt++;
    }

}
return 0;
}

/////////////////////////////////////////////////////////////
int pmul(polinomial *A, polinomial *B, polinomial *D){
    int at=0,bt=0,dt=0;
//  while (A->expon[at] != -1 && B->expon[bt] != -1){
for (int i = 0; i < count; i++){
    int Aex=(*A).expon[at];
    int Bex=(*B).expon[bt];
    int Dex=(*D).expon[dt];
    float Acf=(*A).coef[at];
    float Bcf=(*B).coef[bt];
    float Dcf=(*D).coef[dt];

    
    if(Aex==-1||Bex==-1||dt==count-1){
        // (*D).expon[i]=-1;(*D).coef[i]=-1;
        for (int k = dt; k < count; k++){(*D).expon[k]=-1;(*D).coef[k]=-1;
       } break;
    }
    else if (Aex!=Bex){
        if(Aex>Bex){
            (*D).expon[dt]=Aex;
            (*D).coef[dt]=Acf;
            at++;dt++;
            }
        else{(*D).expon[dt]=Bex;(*D).coef[dt]=Bcf;
        bt++;dt++;}
    }
    else{//지수값이 같다.
        (*D).expon[dt]=Aex;
        (*D).coef[dt]=Acf*Bcf;
        at++;
        bt++;
        dt++;
    }

}
return 0;
}
/*
int pmul(polinomial *A, polinomial *B, polinomial *D){

for (int i = 0; i < count; i++){
    int Aex=(*A).expon[i];
    int Bex=(*B).expon[i];
    int Dex=(*D).expon[i];
    float Acf=(*A).coef[i];
    float Bcf=(*B).coef[i];
    float Dcf=(*D).coef[i];
    if(Aex==-1||Bex==-1||Acf==-1||Bcf==-1){
        // (*D).expon[i]=-1;(*D).coef[i]=-1;
        for (int k = i; k < count; k++){(*D).expon[k]=-1;(*D).coef[k]=-1;
       } break;
    }
    else if (Aex!=Bex){
        if(Aex>Bex){(*D).expon[i]=Aex;(*D).coef[i]=Acf;break;}
        else{(*D).expon[i]=Bex;(*D).coef[i]=Bcf;break;}
    }
    
    else{
        (*D).expon[i]=Aex;
        (*D).coef[i]=Acf*Bcf;

    }

}
return 0;
}
*/

void check1(polinomial *any,int size){
    printf("coef\n");
    fcheck2((*any).coef,size);
    printf("\n");
    printf("expon\n");
    icheck2((*any).expon,size);
}
