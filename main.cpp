#include <iostream>
#include <cmath>
struct Point3D {
  double x;
  double y;
  double z;
};
std::ostream& operator <<(std::ostream& os, const Point3D& point) {
  os << "{ " << point.x << ", " << point.y << ", " << point.z << " }";
  return os;
}
Point3D GetHeartPoint(int t) {
  return {
    std::pow(std::sin(t),3),
    0,
    (13*std::cos(t)-5*std::cos(2*t)-2*std::cos(3*t)-std::cos(4*t))/16 + 0.1
  };
}
int main() {
  for (double d = 0; d < 2*std::numbers::pi; d++)
    std::cout << GetHeartPoint(d);
}
