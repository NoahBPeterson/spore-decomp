// Simulator content-validation summarizer (cContentValidationSummarizer).
// Unoptimized module: /Od /Ob1 /MD /Gy /TP (no EH).
#include "types.h"

// ---------------------------------------------------------------- helper types
struct IObj1 { virtual void v0(); virtual void Rel1(); virtual void Rel2(); };
struct IMgr : IObj1 { virtual void m3(); virtual void m4(); virtual void m5(); virtual void m6(); virtual void m7(); virtual void m8(); virtual void m9(); virtual void m10(); virtual void m11(); virtual void m12(); virtual void m13(); virtual void m14(); virtual void m15(); virtual void m16(); virtual void m17(); virtual void m18(); virtual void m19(); virtual void m20(); virtual void m21(); virtual void m22(); virtual void m23(); virtual void m24(); virtual void m25(); virtual void m26(); virtual void m27(); virtual void m28(); virtual void m29(); virtual void m30(); virtual void m31(); virtual void m32(); virtual void m33(); virtual void m34(); virtual void m35(); virtual void m36(); virtual void m37(); virtual void m38(); virtual void m39(); virtual void m40(); virtual void m41(); virtual void m42(); virtual void m43(); virtual void m44(); virtual void m45(); virtual void m46(); virtual void m47(); virtual void m48(); virtual void m49(); virtual void m50(); virtual void m51(); virtual void m52(); virtual void Detach(void* a, int b, int c); };
struct RefA { IObj1* p; inline ~RefA() { if (p) p->Rel1(); } };
struct RefM { IMgr* p; inline IMgr* get() const { return p; } inline IMgr* operator->() const { return p; }
              inline ~RefM() { if (p) p->Rel1(); } };
struct RefB { IObj1* p; inline ~RefB() { if (p) p->Rel2(); } };
struct Counted;
struct CountedOwner {
#define V10(n) virtual void n##0(); virtual void n##1(); virtual void n##2(); virtual void n##3(); virtual void n##4(); virtual void n##5(); virtual void n##6(); virtual void n##7(); virtual void n##8(); virtual void n##9();
    V10(a) V10(b) V10(c) V10(d) V10(e) V10(f) V10(g) V10(h) V10(i) virtual void j0(); virtual void j1();
#undef V10
    virtual void SetBit(Counted* obj, bool bit);   // slot 92 (+0x170)
};
struct Bits32 {
    uint32_t mWord;
    bool Test(unsigned n) const {
        if (n < 32) {
            uint32_t w = mWord;
            return (w & (1u << (n % 32))) != 0;
        }
        return false;
    }
};
struct Counted {
    CountedOwner* mpOwner;
    Bits32 mBits;
    uint32_t pad[(0x40 - 8) / 4];
    int mRefCount;   // +0x40
    int Release() {  // 0x0040f360
        if (mRefCount > 1) {
            --mRefCount;
            return mRefCount;
        }
        mpOwner->SetBit(this, mBits.Test(31));
        return 0;
    }
};
struct CountedPtr { Counted* p; inline Counted* get() const { return p; } inline ~CountedPtr() { if (p) p->Release(); } };

struct Summ;
struct SummPtr {
    Summ* p;
    inline Summ* get() const { return p; }
    inline Summ* operator->() const { return p; }
    inline ~SummPtr();
};

struct Rec { uint32_t id, a, b, value, d; };
struct RecVec { Rec* begin; Rec* end; Rec* cap; inline int size() const { return end - begin; } ~RecVec(); };
struct T540520 { uint32_t a[0x78/4]; ~T540520(); };
struct T4e1bf0 { uint32_t a[0x38/4]; ~T4e1bf0(); };
struct T4b5440 { uint32_t a[0x38/4]; ~T4b5440(); };
struct T5333d0 { uint32_t a[0x1c/4]; ~T5333d0(); };
struct T4554a0 { uint32_t a[4]; void Free(uint32_t); inline ~T4554a0() { Free(a[3]); } };
struct Item32 { uint32_t data[8]; ~Item32() {} };
struct ItemVectorBase {   // over a fixed buffer
    Item32* mpBegin; Item32* mpEnd; Item32* mpCapacity; uint32_t mAllocator; Item32* mpFixed;
    Item32* begin() { return mpBegin; }
    Item32* end() { return mpEnd; }
    void DoFree(Item32* p, int n) { if (p != mpFixed) delete[] (char*)p; }
    ~ItemVectorBase() { if (mpBegin) DoFree(mpBegin, (mpCapacity - mpBegin) * sizeof(Item32)); }   // 0x00455290
};
struct ItemVector : ItemVectorBase {
    uint32_t mBuffer[(0x34 - 0x14) / 4];
    ~ItemVector() { for (Item32* p = begin(); p < end(); ++p) p->~Item32(); }   // 0x004543c0
};
struct Elem24 {
    char* mBegin; char* mEnd; char* mCap; int pad; char* mFixed; char mBuffer[0x20];
    void DoFree(char* p, int n) { if (p && p != mFixed) delete[] p; }
    ~Elem24() { if ((mCap - mBegin) > 1) DoFree(mBegin, mCap - mBegin); }   // 0x00429300
};
struct T454e90 { uint32_t* b; uint32_t* e; uint32_t pad[0x98/4];
                 void Clear(uint32_t* b, uint32_t* e);   // 0x00454e90
                 void Free();                            // 0x00425990
                 inline ~T454e90() { Clear(b, e); Free(); } };
namespace eastl {
template<class T> inline void destruct(T* first, T* last) { for (; first < last; ++first) first->~T(); }
struct Bounds {                                     // 32-byte element
    uint32_t data[8];
    ~Bounds();                                      // 0x004ae250
};
struct VectorBase32 { Bounds* mpBegin; Bounds* mpEnd; Bounds* mpCapacity; uint32_t mAllocator; ~VectorBase32(); };  // 0x004273f0
struct BoundsVector : VectorBase32 {
    ~BoundsVector() { destruct(mpBegin, mpEnd); }   // 0x00453dc0
};
}
struct BoundsBuffer : eastl::BoundsVector { uint32_t mFixed; uint32_t mBuffer[(0x108 - 0x14) / 4]; };
struct Pool;
struct Node { uint32_t a, b; Pool* pool; inline Pool* GetPool() const { return pool; } void Destroy(); };
struct Pool { void Free(char* tag, Node* n); };
struct Owner { bool Check(); };   // FUN_004adc40
void EASTL_allocator_deallocate(void*); // 0x00f47380

// 60-bit flag set stored as two words
struct BitSet60 { uint32_t w[2]; };

struct Base0 { virtual ~Base0() {} uint32_t x; };
struct Base1 { virtual ~Base1() {} };   // cEditorResource part, at +8

struct Summ : Base0, Base1 {
    RefA f0c; CountedPtr f10; CountedPtr f14; RefM f18;
    uint32_t pad1[(0x28-0x1c)/4];
    Owner* f28;
    uint32_t pad1b;
    float f30;
    uint32_t pad1c[(0x154-0x34)/4];
    RefA f154[3]; RefA f160;
    uint32_t pad2a[(0x18c-0x164)/4];
    Node* f18c;
    uint32_t pad2[(0x234-0x190)/4];
    BoundsBuffer f234;
    RefB f33c; T454e90 f340;
    SummPtr f3e0; RefB f3e4; uint32_t f3e8; RefA f3ec; CountedPtr f3f0;
    uint32_t pad3[(0x460-0x3f4)/4];
    Elem24 f460; Elem24 f494; ItemVector f4c8;
    uint32_t pad4[(0x614-0x4fc)/4];
    T4554a0 f614; uint32_t pad4b[3]; T5333d0 f630;
    uint32_t pad5[(0x6cc-0x64c)/4];
    T4b5440 f6cc; T4e1bf0 f704; T4e1bf0 f73c;
    T540520 f774, f7ec, f864, f8dc, f954, f9cc, fa44, fabc, fb34;
    uint32_t pad6[(0xc0c-0xbac)/4];
    RecVec recs;
    uint32_t pad7[(0xdb4-0xc18)/4];
    uint32_t resDb4, resDb8, resDbc;
    uint32_t pad8[2];
    BitSet60 bits;
    uint32_t pad9[(0xe00-0xdd0)/4];
    RefA fe00;

    virtual ~Summ();
    static void operator delete(void* p) { EASTL_allocator_deallocate(p); }
};

inline SummPtr::~SummPtr() { if (p) ((IObj1*)p)->Rel2(); }

// @ 0x00435510
Summ::~Summ() {
    if (f10.get() && f18.get()) f18->Detach(f10.get(), 0, 0);
    if (f18c) { char tag; f18c->GetPool()->Free(&tag, f18c); f18c->Destroy(); }
    f18c = 0;
}
