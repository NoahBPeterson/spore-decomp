// C++ lifetime contexts for compiler-generated exception-cleanup groups.
// The marked entries are the unwind funclets, not the surrounding constructors.
#include "types.h"

inline void* operator new(unsigned int, void* storage) { return storage; }

// The destructor called by this cleanup is retail 0x0045daf0, currently
// reconstructed elsewhere as RawVec8::dealloc.
struct CleanupBase_0045daf0 {
    CleanupBase_0045daf0();
    ~CleanupBase_0045daf0();
};
struct ConstructedBase : CleanupBase_0045daf0 {
    __forceinline ConstructedBase(void (*initialize)()) : CleanupBase_0045daf0() { initialize(); }
};

// Retail cleanup group 0x01213b70; the manifest names its compiler-generated funclet.
// The cleanup destroys the base if initialization throws; its FuncInfo is 0x01501a88.
void InitializeBase(void* storage, void (*initialize)())
{
    new (storage) ConstructedBase(initialize);
}

// The member destructor called by this cleanup is retail 0x00a20780.
struct CleanupMember_00a20780 {
    CleanupMember_00a20780();
    ~CleanupMember_00a20780();
};
struct ConstructedMember {
    unsigned int mPrefix[6];
    CleanupMember_00a20780 mMember;
    __forceinline ConstructedMember(void (*initialize)()) : mMember() { initialize(); }
};

// Retail cleanup group 0x0121a350; the manifest names its compiler-generated funclet.
// The cleanup destroys the member at +0x18; its FuncInfo is 0x015086b8.
void InitializeMember(void* storage, void (*initialize)())
{
    new (storage) ConstructedMember(initialize);
}

struct StaticLifetime {
    StaticLifetime();
    ~StaticLifetime();
};

// Retail cleanup group 0x01219d80; the manifest names its compiler-generated funclet.
// The second initialization uses bit 1 of the shared guard word at 0x0166f3a8.
// Its unwind funclet clears that bit; the following FuncInfo is 0x01507ffc.
void InitializeLocalStatics()
{
    static StaticLifetime first;
    static StaticLifetime second;
}
