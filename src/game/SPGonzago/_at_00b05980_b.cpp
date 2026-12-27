// Functions near 0x00b05980 whose own source file is not known yet.
#include "types.h"
#include "rw/math/fpu/VectorTemplates.h"
#include "EA/Trace/LogReporterVector.h"
typedef rw::math::fpu::Vector3Template<float, 0> Vector3;

template<class T> static inline T& At(void* p, unsigned o) { return *(T*)((char*)p + o); }


typedef void  (__thiscall *F0v)(void*);
typedef int   (__thiscall *F0i)(void*);
typedef void* (__thiscall *F0p)(void*);
typedef void  (__thiscall *F1i)(void*, int);
typedef void  (__thiscall *F1p)(void*, void*);
typedef void  (__thiscall *F2)(void*, void*, int);

static inline void* VS(void* o, int off) { return *(void**)((char*)(*(void**)o) + off); }
static inline int   vc_i(void* o, int off)          { return ((F0i)VS(o, off))(o); }
static inline void* vc_p(void* o, int off)          { return ((F0p)VS(o, off))(o); }
static inline void  vc_v(void* o, int off)          { ((F0v)VS(o, off))(o); }
static inline void  vc_vi(void* o, int off, int a)  { ((F1i)VS(o, off))(o, a); }
static inline void  vc_vp(void* o, int off, void* a){ ((F1p)VS(o, off))(o, a); }

extern "C" {
    void*  FUN_00b3d440();                                        // manager singleton
    void*  FUN_00b3d300(void* obj);                               // SP::NounManager(obj)
    void   FUN_00f47380(void* p);                                 // operator delete
    void*  FUN_00f473a0(uint32_t sz, const char* name, int a, int b, const char* file, int line);
    void   FUN_006271a0(Vector3* out, void* elem, void* xform);      // translateTransform
    void   FUN_0093a780(void* dst, void* count, int n, int c);    // ReadInt32
    void   FUN_0093a800(void* dst, void* val, int n, int c);      // ReadXXX
    void   FUN_00ac44a0(void* self, void* other);                 // vector<GlyphInfo>::operator=
    void*  FUN_00921580(void* node);                              // eastl::RBTreeIncrement
    void   FUN_00537dc0(void* self, void* other);                 // cSPTransform::operator=
    void*  FUN_00b027f0(void* first, void* last, void* dst);      // move-back 0x20 elems
    void*  FUN_00b027b0(void* first, void* last, void* dst);      // construct-copy range
    void   FUN_00b01470(void* first, void* last, void* dst);      // destroy range
    void   FUN_00b02b50(void* a, void* b, void* c);               // move one 0x20 elem
    void   FUN_00b02710(void* a, void* b, void* c, void* d, void* e);  // tail copy w/ allocator
    void   FUN_005f4e10(void* first, void* last, void* dst);      // 4-byte copy-back
    void   FUN_006782c0(void* first, void* last, void* dst);      // 4-byte copy-back
    void   FUN_011e0744(void* self, void* value, int n);          // vector<bool>::DoInsertValue
}

extern float g_167af5c, g_167af60, g_167af64;   // default placement (Vec3)

typedef eastl::vector<EA::AutoRefCount<EA::Trace::ILogReporter>, eastl::sp_vector_allocator> LogReporterVec;

struct RefVec : LogReporterVec {
    void  insertSlow(void* pos, void* value);              // 0xaea5d0
    void  growAt(void* where, unsigned n, void* value);    // 0xbabb70
    void** FUN_00b05b40(void** pos, void** value);               // 0x00b05b40
    void*  F05d80(void* pos);                              // 0x00b05d80
    void   ResizeRefs(uint32_t n);                             // 0x00b06d90
};

void** RefVec::FUN_00b05b40(void** pos, void** value) {
    LogReporterVec::iterator e = mpEnd;
    void** ev = (void**)e;
    int index = (int)((char*)pos - (char*)mpBegin) >> 2;
    if (pos != ev || ev == (void**)mpCapacity) {
        insertSlow(pos, value);
    } else {
        mpEnd = e + 1;
        if (e != 0) {
            void* p = *value;
            *ev = p;
            if (p != 0) vc_v(p, 0);
        }
    }
    return (void**)((char*)mpBegin + index * 4);
}

struct Pair { void* a; void* b; };

struct GlyphVec { void* begin; void* end; void* cap;  public: GlyphVec &assignVec(GlyphVec const &other);
};
struct GlyphElem {
    uint32_t f00;   // +0x00
    uint8_t  f04;   // +0x04
    uint8_t  pad[3];
    GlyphVec vec;   // +0x08
    uint32_t f14;   // +0x14
    uint32_t f18;   // +0x18
    uint32_t f1c;   // +0x1c
    uint32_t f20;   // +0x20
};

GlyphElem* FUN_00b06500(GlyphElem* first, GlyphElem* last, GlyphElem* dst) {
    if (first != last) {
        do {
            dst->f04 = first->f04;
            ((GlyphVec*)&dst->vec)->assignVec((const GlyphVec &)(*(GlyphVec*)&first->vec));
            dst->f1c = first->f1c;
            dst->f20 = first->f20;
            first = (GlyphElem*)((char*)first + 0x24);
            dst   = (GlyphElem*)((char*)dst + 0x24);
        } while (first != last);
    }
    return dst;
}

GlyphElem* FUN_00b06550(GlyphElem* first, GlyphElem* last, GlyphElem* dst) {
    if (last != first) {
        do {
            last = (GlyphElem*)((char*)last - 0x24);
            dst  = (GlyphElem*)((char*)dst - 0x24);
            dst->f04 = last->f04;
            ((GlyphVec*)&dst->vec)->assignVec((const GlyphVec &)(*(GlyphVec*)&last->vec));
            dst->f1c = last->f1c;
            dst->f20 = last->f20;
        } while (last != first);
    }
    return dst;
}

void FUN_00b065c0(RefVec* out, RefVec* src);

void RefVec::ResizeRefs(uint32_t n) {
    if (n > (uint32_t)(((char*)mpEnd - (char*)mpBegin) >> 2)) {
        uint32_t cur = (uint32_t)(((char*)mpEnd - (char*)mpBegin) >> 2);
        uint32_t zero = 0;
        growAt(mpEnd, n - cur, &zero);
    } else {
        erase(mpBegin + n, mpEnd);
    }
}
