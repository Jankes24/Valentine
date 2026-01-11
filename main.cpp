#include <iostream>
#include <vector>
#include <thread>
#include <chrono>
#include <cmath>
#define H_X(t) std::pow(std::sin(t),3)
#define H_Y(t) (12*std::cos(t)-5*std::cos(2*t)-2*std::cos(3*t)-std::cos(4*t))/16 + 0.1
#define W 60
#define H 30
#define SIZE 1
#define RES 0.01
#define DEPTH 1.4
struct Point3D { double x; double y; double z; };
struct Point2D { double x; double y; };
std::ostream& operator <<(std::ostream& os, const Point3D& point) { return os << "{ " << point.x << ", " << point.y << ", " << point.z << " }"; }
Point3D Heart(double t) { return { H_X(t), H_Y(t), 0 }; }
Point3D RotateY(Point3D p, double a) { return { p.x * std::cos(a) + p.z * std::sin(a), p.y, -p.x * std::sin(a) + p.z * std::cos(a) }; }
Point2D Cast2D(Point3D p) { return { p.x/(p.z+DEPTH), p.y/(p.z+DEPTH) }; }
void ClearBuffer(char bitMap[H][W+1]) {for(size_t h{};h<H;h++)for(size_t w{};w<W;w++)bitMap[h][w]=' ';}
void DrawPoint(Point2D p, char bitMap[H][W+1]) { bitMap[std::clamp(int((1-(p.y+1)/2)*(H-1)),0,H-1)][std::clamp(int((p.x+1)/2*(W-1)), 0, W-1)] = '#'; }
void DrawText(char bitMap[H][W+1], const char *c, size_t size, size_t height){for (size_t i{}; i<size; i++) bitMap[height][W/2-size/2+i]=c[i];}
void Draw(char bitMap[H][W+1]){for (size_t i = 0; i < H; i++)std::cout << bitMap[i] << '\n';}

int main() {
  char bitMap[H][W+1]{'\0'};
  ClearBuffer(bitMap);
  std::vector<Point3D> points;
  points.reserve(6.3/RES);
  for (double t = 0; t < std::numbers::pi * 2; t+=RES)
    points.emplace_back(Heart(t));
  for (double a{}; a < 100; a+=0.01)
  {for (Point3D& p : points){DrawText(bitMap, "Kocia Kawiarnia?", 16, 14);DrawPoint(Cast2D(RotateY(p,a)), bitMap);}  Draw(bitMap); std::this_thread::sleep_for(std::chrono::milliseconds(10));system("clear");ClearBuffer(bitMap);}
}
