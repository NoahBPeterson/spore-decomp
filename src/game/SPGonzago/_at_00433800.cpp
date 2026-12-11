// Functions near 0x00433800 whose own source file is not known yet.
#include "types.h"

struct Vector3 {
    float x, y, z;
    Vector3() {}
    Vector3(const Vector3& o) : x(o.x), y(o.y), z(o.z) {}
};
struct Matrix3 {
    float m[9];
    Matrix3() {}
    Matrix3(const Matrix3& o);          // 0041CB40
};

template <int N> inline void PadN() { uint32_t s[N]; }

struct XformMsg {
    uint16_t flags;
    uint16_t count;
    Vector3  pos;
    float    scale;
    Matrix3  rot;
    XformMsg();
    XformMsg(void* src);                          // 0040CE80
    void SetPos(const Vector3& v)   { pos = v; flags |= 4; ++count; }
    void SetScale(float s)          { scale = s; ++count; }
    void SetRot(const Matrix3& m)   { rot = m; flags |= 2; ++count; }
};

struct Handle {
    virtual void AddRef();
    virtual void Release();
    virtual void v2();
    virtual void Stop(int);
    virtual bool IsPlaying();
    virtual void v5();
    virtual void SetXform(XformMsg*);
};

struct Mixer {
    virtual void p0();
    virtual void p1();
    virtual void p2();
    virtual void p3();
    virtual void p4();
    virtual void p5();
    virtual void p6();
    virtual void p7();
    virtual void p8();
    virtual void p9();
    virtual void p10();
    virtual void p11();
    virtual void p12();
    virtual void p13();
    virtual void p14();
    virtual void p15();
    virtual void p16();
    virtual void p17();
    virtual void p18();
    virtual void p19();
    virtual void p20();
    virtual void p21();
    virtual void p22();
    virtual void p23();
    virtual void p24();
    virtual void p25();
    virtual void p26();
    virtual void p27();
    virtual void p28();
    virtual void SetValue(uint32_t key, uint32_t id, float v, int flag);   // slot 0x74
    virtual void SetFade(uint32_t key, uint32_t id, float v, int flag);    // slot 0x78
};

struct Owner {
    uint32_t pad0[4];
    uint32_t key;      // +0x10
    uint32_t pad1;
    Mixer*   mixer;    // +0x18
    void* GetSource();       // 0043D220
    void  Refresh();         // 0043D420
};

struct EffectDef;

struct HandlePtr {
    Handle* p;
    HandlePtr() : p(0) {}
    Handle* get() const { return p; }
    Handle* operator->() const { return p; }
    void reset(Handle* n) {
        if (p) {
            Handle* old = p;
            if (n) n->AddRef();
            p = n;
            if (old) old->Release();
        }
    }
    void assign(Handle* n) {
        if (n != p) {
            Handle* old = p;
            if (n) n->AddRef();
            p = n;
            if (old) old->Release();
        }
    }
};

struct FadeController {
    uint32_t   id;          // +0x00
    float      duration;    // +0x04
    float      time;        // +0x08
    float      fadeTime;    // +0x0C
    uint8_t    flag10;      // +0x10
    uint8_t    playing;     // +0x11
    uint16_t   pad12;
    EffectDef* effect;      // +0x14
    uint32_t   pad18[3];
    uint32_t   loopMode;    // +0x24
    uint8_t    flag28;      // +0x28
    uint8_t    fadingOut;   // +0x29
    uint16_t   pad2a;
    Owner*     owner;       // +0x2C
    HandlePtr  handle;      // +0x30

    FadeController();
    void SetOwner(Owner* o);
    void ReleaseHandle();
    void Update(float dt);
    uint8_t IsActive();
    uint8_t IsPlaying();
    void Stop();
    void FinishFade();     // 004341C0
};

// @ 0x00433a80
void FadeController::SetOwner(Owner* o) { owner = o; }

// @ 0x00433aa0
void FadeController::ReleaseHandle()
{
    owner = 0;
    if (handle.get()) {
        handle->Stop(0);
        handle.reset(0);
    }
}

// @ 0x004340c0
uint8_t FadeController::IsActive() { return (playing && !fadingOut) ? 1 : 0; }

// @ 0x00434100
uint8_t FadeController::IsPlaying() { return playing; }

struct Property {
    uint8_t  pad[0x12];
    uint16_t type;
    int*     GetInt();          // 0041E990
};

