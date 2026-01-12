#include<iostream>
#include<unistd.h>
#include<cmath>
#define C(a,b) ((a)<0?0:(a)>(b)?(b):(a))

              char M[\
             30][61]{/*
            */'\0'};int\
           main(){auto a=
          .0;while(1){for(
         int h{};h<30;h++)\
       for(int w{};w<60;w++\
      )M[h][w]=' ';for(auto \
     t=.0;t<6.28;t+=0.01){//##
    auto x=std::pow(std::sin(t \
   ),3),z=-x*std:: sin(a)+1.4;M[\
  C(int((1-((12*    std::cos(t)-5*
  std::cos(2*t)-     2*std::cos(3*
 t)-std::cos(4        *t))/16/z+1)/
 2)*29),29)][C        (int((x*std::
cos(a)/z+1)/2          *59),59)]='#'
#define clear "\033[3J\033[H\033[2J"
;}for(int i=0;i<16;i++)M[14][22+i]=\
"Kocia Kawiarnia?"[i];for(int i=0;i\
<30;i++) std            ::cout<<M[i]
<<'\n';/*#*/            usleep(6000)
;std::cout<<            clear;a=fmod
(a+0.01,6.28            );}}/*######
#####GitHub:            Jankes24##*/
