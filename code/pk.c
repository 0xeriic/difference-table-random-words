#include <stdio.h>
#include <stdlib.h>
#include <stdint.h>
typedef long long ll;
static int cmp(const void*a,const void*b){ll x=*(ll*)a,y=*(ll*)b;return x<y?-1:x>y;}
static ll *enumr(ll *c,int m,int q,ll *cnt){
  ll N=1; for(int i=0;i<m;i++) N*=q;
  ll *s=malloc(N*sizeof(ll)); s[0]=0; ll len=1;
  for(int i=0;i<m;i++){ for(int x=q-1;x>=0;x--) for(ll t=0;t<len;t++) s[x*len+t]=s[t]+(ll)x*c[i]; len*=q; }
  qsort(s,N,sizeof(ll),cmp); *cnt=N; return s;
}
int main(int argc,char**argv){
  int q=atoi(argv[1]),k=atoi(argv[2]);
  ll c[80]; ll b=1;
  for(int j=0;j<=k;j++){ c[j]=((k-j)&1)?-b:b; b=b*(k-j)/(j+1); }
  int m=(k+1)/2; ll na,nb;
  ll *A=enumr(c,m,q,&na),*B=enumr(c+m,k+1-m,q,&nb);
  for(ll i=0;i<nb;i++) B[i]=-B[i];
  qsort(B,nb,sizeof(ll),cmp);
  __int128 tot=0; ll i=0,j=0;
  while(i<na&&j<nb){ if(A[i]<B[j]) i++; else if(A[i]>B[j]) j++; else { ll v=A[i],ca=0,cb=0; while(i<na&&A[i]==v){i++;ca++;} while(j<nb&&B[j]==v){j++;cb++;} tot+=(__int128)ca*cb; } }
  double p=(double)tot; for(int t=0;t<=k;t++) p/=q;
  unsigned long long hi=(unsigned long long)(tot>>64), lo=(unsigned long long)tot;
  printf("%d %d %llu %llu %.17e\n",q,k,hi,lo,p);
  return 0;
}
