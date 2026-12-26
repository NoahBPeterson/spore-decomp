// C++ lifetime context for a native exception-cleanup group. The manifest row
// selects the cleanup entry; the types are lifetime views, not recovered classes.

inline void* operator new(unsigned int, void* storage) { return storage; }

struct S_00a16a20 { void f(); };                   // 0x00a16a20
struct Holder4x8_s006c0fb0;
void __fastcall FUN_006c0fb0(Holder4x8_s006c0fb0* holder, int unused);   // 0x006c0fb0
void* AcquireCleanupStorage();

struct Part_s01212f00 {
    unsigned char mUnmodeled[4];
    Part_s01212f00();
    ~Part_s01212f00() { ((S_00a16a20*)this)->f(); }
};
struct Local_s01212f00 {
    unsigned char mUnmodeled[32];
    Local_s01212f00();
    ~Local_s01212f00() { ((void (__fastcall*)(void*))FUN_006c0fb0)(this); }
};
struct Placed_s01212f00 : Part_s01212f00 {
    unsigned int mUnmodeled[6];
    Part_s01212f00 mMember;
    __forceinline Placed_s01212f00(void (*initialize)()) : Part_s01212f00(), mMember()
    {
        Local_s01212f00 local;
        initialize();
    }
};

// Retail cleanup group 0x01212f00; FuncInfo 0x1500dfc.
// @ 0x01212f00
void Build_01212f00(void (*initialize)())
{
    new (AcquireCleanupStorage()) Placed_s01212f00(initialize);
}
