/* C baseline for spike 2: same phasor and table read, same flags lake passes
   (-O3 -ffp-contract=off). For scale only. */
#include <stdio.h>
#include <stdlib.h>
#include <math.h>
#include <time.h>
#include <stdint.h>
#include <string.h>
static double tab[512];
static uint64_t now(void){struct timespec t;clock_gettime(CLOCK_MONOTONIC,&t);return (uint64_t)t.tv_sec*1000000000ull+t.tv_nsec;}
__attribute__((noinline)) static void phasor(double*out,int n,double freq){double inc=freq/48000.0,ph=0.0;for(int i=0;i<n;i++){out[i]=ph;ph+=inc;if(ph>=1.0)ph-=1.0;}}
__attribute__((noinline)) static void sine(double*out,int n,double freq){double inc=freq/48000.0,ph=0.0;for(int i=0;i<n;i++){double pos=ph*512.0;uint64_t k=(uint64_t)pos;double fr=pos-(double)k;uint64_t i0=k%512,i1=(i0+1)%512;double a=tab[i0],b=tab[i1];out[i]=a+(b-a)*fr;ph+=inc;if(ph>=1.0)ph-=1.0;}}
__attribute__((noinline)) static double sum(const double*a,int n){double s=0;for(int i=0;i<n;i++)s+=a[i];return s;}
static int cmp(const void*a,const void*b){uint64_t x=*(const uint64_t*)a,y=*(const uint64_t*)b;return x<y?-1:x>y;}
static void bench(const char*name,int which,int reps,int n){uint64_t*ts=malloc(reps*sizeof*ts);double chk=0;
  for(int r=0;r<reps;r++){double f=440.0+r/10000.0;uint64_t t0=now();double*out=malloc(n*sizeof(double));if(which==0)phasor(out,n,f);else sine(out,n,f);chk+=sum(out,n);free(out);ts[r]=now()-t0;}
  qsort(ts,reps,sizeof*ts,cmp);printf("%s\treps=%d\tmin_us=%.3f\tmed_us=%.3f\tns_per_frame_med=%.3f\tx_realtime_med=%.0f\tchk=%f\n",name,reps,ts[0]/1e3,ts[reps/2]/1e3,(double)ts[reps/2]/n,(n/48000.0)/(ts[reps/2]/1e9),chk);free(ts);}
int main(int argc,char**argv){int reps=argc>1?atoi(argv[1]):200,n=argc>2?atoi(argv[2]):48000;for(int i=0;i<512;i++)tab[i]=sin(6.283185307179586/512.0*i);
  bench("C phasor (malloc+render+sum)",0,reps,n);bench("C sine table (malloc+render+sum)",1,reps,n);return 0;}
