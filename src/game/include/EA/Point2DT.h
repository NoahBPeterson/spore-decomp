// EA::Point2DT<T>: a 2D point.  Hand-maintained.  It has constructors, so a function returning it returns through a
// hidden pointer (evidence: the byte-exact IWindow::WindowToScreen / ScreenToWindow overrides in
// UTFSpore_Win32/Window.cpp, whose point type was a local copy with these constructors).
#ifndef GAME_EA_POINT2DT_H
#define GAME_EA_POINT2DT_H
namespace EA {
template <typename T>
struct Point2DT {
  T x;
  T y;
  Point2DT() {}
  Point2DT(T x_, T y_) : x(x_), y(y_) {}
  Point2DT(const Point2DT& other) : x(other.x), y(other.y) {}
  Point2DT& operator=(const Point2DT& other) { x = other.x; y = other.y; return *this; }
};
}  // namespace EA
#endif
