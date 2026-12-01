import sys, itertools
from math import comb
from collections import defaultdict
def sols(k):
    c=[(-1)**(k-j)*comb(k,j) for j in range(k+1)]
    m=(k+1)//2
    A=defaultdict(list)
    for xs in itertools.product((0,1),repeat=m):
        A[sum(a*b for a,b in zip(xs,c[:m]))].append(xs)
    out=[]
    for ys in itertools.product((0,1),repeat=k+1-m):
        s=sum(a*b for a,b in zip(ys,c[m:]))
        for xs in A.get(-s,[]): out.append(xs+ys)
    return out
for k in map(int,sys.argv[1:]):
    S=sols(k); print(k,len(S))
    for w in S:
        if 0<sum(w)<k+1: print(' ', ''.join(map(str,w)), [j for j in range(k+1) if w[j]])
