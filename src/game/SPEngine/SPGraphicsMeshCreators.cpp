// src/game/SPEngine/SPGraphicsMeshCreators.cpp -- migrated from slice(s) s0071c900 by tools/migrate/rewrite.py
// Object file: SPEngine/SPGraphicsMeshCreators.obj.  Function bodies keep the slice's code; types, members and virtual calls use the
// canonical headers under src/game/include.  Each function keeps its '// @ 0xVA' marker.

#include "game/types.h"

// ---- items of slice s0071c900 begin (TODO(rewrite): local stubs, replace by canonical classes)
struct IVt {
    void** mpVtbl;      // +0x0
};
typedef void (__thiscall* Fn0)(IVt*);
typedef void (__thiscall* Fn1)(IVt*, int);
typedef void (__thiscall* FnPv)(IVt*, const void*);
// ---- items of slice s0071c900 end

struct ArrowPoint {
    float x, y, z;
    ArrowPoint() {}
    ArrowPoint(float a, float b, float c) : x(a), y(b), z(c) {}
};
static __forceinline ArrowPoint operator*(const ArrowPoint& v, float s) { ArrowPoint r; r.x = v.x; r.y = v.y; r.z = v.z; r.x *= s; r.y *= s; r.z *= s; return r; }
static __forceinline ArrowPoint WindingNormal(const ArrowPoint& a, const ArrowPoint& b)
{
    return ArrowPoint(a.z * b.y - a.y * b.z, a.x * b.z - a.z * b.x, a.y * b.x - a.x * b.y);
}
struct ArrowMesh {                      // SP::cIMeshBuilder
    virtual void a00(); virtual void a01(); virtual void a02();
    virtual void Begin();               // +0x0c
    virtual void End();                 // +0x10
    virtual void v14();
    virtual void AddPoint(const ArrowPoint& point);     // +0x18
    virtual void AddNormal(const ArrowPoint& normal);   // +0x1c
    virtual void b00(); virtual void b01(); virtual void b02(); virtual void b03(); virtual void b04(); virtual void b05(); virtual void b06(); virtual void b07(); virtual void b08(); virtual void b09(); virtual void b10();
    virtual void SetMaterial(int index);                // +0x4c
    virtual void BeginFace(unsigned flags);             // +0x50
    virtual void v54();
    virtual void SetFaceNormal(unsigned index);         // +0x58
    virtual void v5c(); virtual void v60(); virtual void v64();
    virtual void AddCorners(int count, const int* points, const int* uvs);   // +0x68
    virtual void v6c(); virtual void v70(); virtual void v74(); virtual void v78();
    virtual void EndFace();             // +0x7c
};
// @ 0x0071d0d0
extern "C" void SP_CreateArrowheadMesh(IVt* self, float size) throw(...)
{
    ArrowMesh* const mesh = (ArrowMesh*)self;
    mesh->Begin();
    const ArrowPoint points[4] = {
        ArrowPoint(0.0f, 0.8f, 0.0f), ArrowPoint(-0.35f, -0.4f, 0.0f), ArrowPoint(0.0f, 0.0f, 0.4f), ArrowPoint(0.35f, -0.4f, 0.0f)
    };
    for (int i = 0; i < 4; ++i)
        mesh->AddPoint(points[i] * size);
    mesh->SetMaterial(0);
    const int corners[12] = { 0, 1, 2, 0, 2, 3, 3, 2, 1, 3, 1, 0 };
    // retail steps by three points for each face, so it reads past the four it has
    for (int i = 0; i < 4; ++i)
        mesh->AddNormal(WindingNormal(points[3 * i], points[3 * i + 1]));
    for (unsigned i = 0; i < 12; i += 3) {
        mesh->BeginFace(9);
        mesh->SetFaceNormal(i / 3);
        mesh->AddCorners(3, &corners[i], 0);
        mesh->EndFace();
    }
    mesh->End();
}
