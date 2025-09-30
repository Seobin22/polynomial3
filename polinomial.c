 
typedef struct {
	float* coef;//계수
    int* expon;//지수, 지수는 큰 수 부터 작은수까지 내림차순
} polinomial;


int main(){
    
    polinomial term;
    int count;
    //////
    count=10;
    /////////

    term.coef = (int*)malloc(sizeof(int)*count);
    term.expon= (int*)malloc(sizeof(int)*count);
    for(int i=20;i>10;i--)
  


    return 0;
}
