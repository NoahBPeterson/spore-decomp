// Compiler-generated exception cleanup at 0x01213b70 (FuncInfo 0x01501a88): the unwind funclet of the function below
// destroys its base, 8-byte elements freed by RawVec8::dealloc (0x0045daf0), if the initialization throws. The
// marked entry is the funclet, not the surrounding function.
inline void* operator new(unsigned int, void* storage) { return storage; }

struct RawVec8 { void dealloc(); };                         // 0x0045daf0

struct CleanupBase_s01213b70 {
    CleanupBase_s01213b70();
    __forceinline ~CleanupBase_s01213b70() { ((RawVec8*)this)->dealloc(); }
};
struct ConstructedBase_s01213b70 : CleanupBase_s01213b70 {
    __forceinline ConstructedBase_s01213b70(void (*initialize)()) : CleanupBase_s01213b70() { initialize(); }
};

// @ 0x01213b70
void InitializeBase(void* storage, void (*initialize)())
{
    new (storage) ConstructedBase_s01213b70(initialize);
}
