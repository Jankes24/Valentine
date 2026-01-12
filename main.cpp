#include<iostream>
#include<unistd.h> 
#include<cmath>
#define S(t) std::sin(t)
#define C(t) std::cos(t)
#define L(a,b) ((a)<0?0:(a)>(b)?(b):(a)) 
char M[30][61]{'\0'};auto CB=[](){for(int h{};h<30;h++)for(int w{};w<60;w++)M[h][w]=' ';};int main(){CB();auto a=.0;while(1){for(auto t=.0;t<6.28;t+=0.01){auto x=S(t)*S(t)*S(t),z=-x*S(a)+1.4;
M[L(int((1-((12*C(t)-5*C(2*t)-2*C(3*t)-C(4*t))/16/z+1)/2)*29),29)][L(int((x*C(a)/z+1)/2*59),59)]='#';}for(int i=0;i<16;i++)
M[14][22+i]="Kocia Kawiarnia?"[i];for(int i=0;i<30;i++)std::cout<<M[i]<<'\n';usleep(10000);std::cout<<"\033[3J\033[H\033[2J";CB();a=fmod(a+0.01,6.28);}}
