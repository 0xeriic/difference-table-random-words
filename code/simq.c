#include <stdio.h>
#include <stdlib.h>
#include <stdint.h>
#define P61 2305843009213693951ULL
static uint64_t s[4];
static inline uint64_t rotl(uint64_t x,int k){return (x<<k)|(x>>(64-k));}
static uint64_t nxt(void){uint64_t r=rotl(s[1]*5,7)*9,t=s[1]<<17;s[2]^=s[0];s[3]^=s[1];s[1]^=s[2];s[0]^=s[3];s[2]^=t;s[3]=rotl(s[3],45);return r;}
static uint64_t rb(uint64_t m){return (uint64_t)(((__uint128_t)nxt()*m)>>64);}
static inline uint64_t subm(uint64_t a,uint64_t b){return a>=b?a-b:a+P61-b;}
int main(int argc,char**argv){
  int q=atoi(argv[1]),n=atoi(argv[2]); long long T=atoll(argv[3]); uint64_t seed=strtoull(argv[4],0,10);
  s[0]=seed*0x9E3779B97F4A7C15ULL+1;s[1]=seed^0xD1B54A32D192ED03ULL;s[2]=0x123456789ULL+seed;s[3]=0xABCDEFULL^(seed<<7);
  for(int i=0;i<20;i++) nxt();
  uint64_t *a=malloc(n*8),*b=malloc(n*8);
  double S1=0,S2=0,S3=0,S4=0;
  for(long long t=0;t<T;t++){
    for(int i=0;i<n;i++){a[i]=rb(q);b[i]=a[i];}
    long long z=0;
    for(int k=1;k<n;k++){int len=n-k;
      for(int i=0;i<len;i++){a[i]=a[i+1]-a[i];b[i]=subm(b[i+1],b[i]);z+=(a[i]==0&&b[i]==0);}
    }
    double x=(double)z; S1+=x;S2+=x*x;S3+=x*x*x;S4+=x*x*x*x;
  }
  printf("%d %d %lld %.10e %.10e %.10e %.10e\n",q,n,T,S1,S2,S3,S4);
  return 0;
}
