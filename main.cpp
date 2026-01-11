#include<iostream>
#include<vector>
#include<thread>
#include<chrono>
#include<cmath>
using namespace std; using d=double;
#define M(x) char M[30][x]
struct P3{d x;d y;d z;};
P3 H(d t){return{pow(sin(t),3),(12*cos(t)-5*cos(2*t)-2*cos(3*t)-cos(4*t))/16};}
P3 RY(P3 p,d a){return{p.x*cos(a)+p.z*sin(a),p.y,-p.x*sin(a)+p.z*cos(a)};}
P3 C2(P3 p){return{p.x/(p.z+1.4),p.y/(p.z+1.4)};}
void CB(M(61)){for(int h{};h<30;h++)for(int w{};w<60;w++)M[h][w]=' ';}
void DP(P3 p,M(61)) { M[clamp(int((1-(p.y+1)/2)*29),0,29)][clamp(int((p.x+1)/2*59),0,59)]='#';}
void DT(M(61),auto c){for (int i{};i<16;i++)M[14][22+i]=c[i];}
void D(M(61)){for(int i{};i<30;i++)cout<<M[i]<<'\n';}
int main() { M(61){'\0'}; CB(M);
vector<P3> ps;for (d t{};t<6.28;t+=0.01)ps.emplace_back(H(t)); d a{};
while(1){for(P3& p:ps)DP(C2(RY(p,a)),M);DT(M,"Kocia Kawiarnia?");D(M);this_thread::sleep_for(chrono::milliseconds(10));system("clear");CB(M);a+=0.01;}}
