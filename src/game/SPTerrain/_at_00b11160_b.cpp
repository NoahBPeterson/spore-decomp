// Functions near 0x00b11160 whose own source file is not known yet.
#include <intrin.h>

struct Vec4f { float x, y, z, w; };

struct Vec4f_00b11530 {
    float x, y, z, w;
    Vec4f_00b11530(const Vec4f_00b11530& o) : x(o.x), y(o.y), z(o.z), w(o.w) {}
};
struct Iter_00b11530 {
    Vec4f_00b11530* p;
    Iter_00b11530(Vec4f_00b11530* x) : p(x) {}
    bool operator!=(const Iter_00b11530& o) const { return p != o.p; }
    Iter_00b11530& operator++() { ++p; return *this; }
    Vec4f_00b11530& operator*() const { return *p; }
};
inline void* operator new(unsigned int, void* p) { return p; }

Iter_00b11530 FUN_00b11530(Iter_00b11530 from, Iter_00b11530 to, Iter_00b11530 dest);

// @ 0x00b11580
extern "C" void FUN_00b11580(Vec4f* dst, unsigned count, Vec4f* src) throw(...)
{
    if (count > 0) {
        Vec4f* d = dst;
        do {
            if (d != 0) {
                d->x = src->x;
                d->y = src->y;
                d->z = src->z;
                d->w = src->w;
            }
            --count;
            d += 1;
        } while (count > 0);
    }
}

Vec4f* FUN_00b115c0(Vec4f* f, Vec4f* to, Vec4f* d);

