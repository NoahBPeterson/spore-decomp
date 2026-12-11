// Functions near 0x00b11160 whose own source file is not known yet.
#include <intrin.h>
struct cTerrainCameraController_s00b1_0200 {  // defined in SPTerrain/SPTerrainCameraController.cpp
    void ReloadZoomProgram();  // 0x00b108b0
};

extern "C" unsigned char __cdecl LoadArithmeticaFile_007f2240(void* a, void* b, void* c) throw(...); // 0x007f2240

struct cTerrainCameraCtlZoom {
};

extern void* const DAT_0167bc78;

struct Vec4f { float x, y, z, w; };

struct cTerrainCameraController {
    void* DirectionToSurfacePosition(void* out);  // 0x00b11790
    void  LoadZoomProgram(void* handle);          // 0x00b11870
    void  ResetState();                           // 0x00b118a0
};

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

// @ 0x00b115c0
extern "C" Vec4f* FUN_00b115c0(Vec4f* f, Vec4f* to, Vec4f* d) throw(...)
{
    if (f != to) {
        do {
            if (d != 0) {
                d->x = f->x;
                d->y = f->y;
                d->z = f->z;
                d->w = f->w;
            }
            f += 1;
            d += 1;
        } while (f != to);
    }
    return d;
}

// @ 0x00b11870
void cTerrainCameraController::LoadZoomProgram(void* handle)
{
    char* s = (char*)this;
    *(void**)(s + 0x308) = handle;
    if (handle != 0) {
<<<<<<< HEAD
        LoadArithmeticaFileImpl(handle, (void*)((const char*)0x024a4f5a), (void*)&DAT_0167bc78);
        ((::cTerrainCameraController_s00b1_0200*)s)->ReloadZoomProgram();
=======
        LoadArithmeticaFile_007f2240(handle, (void*)((const char*)0x024a4f5a), (void*)&DAT_0167bc78);
        ((cTerrainCameraCtlZoom*)s)->ReloadZoomProgram();
>>>>>>> link/n-round5
    }
}

