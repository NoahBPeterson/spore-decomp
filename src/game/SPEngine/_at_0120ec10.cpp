// SPEngine/_at_0120ec10.cpp: lifetime context for a native exception-cleanup group. The manifest selects the cleanup
// entry, not the surrounding game function. Moved from match/slices/s0120ec10.

struct EditorResource {  // destructor defined in SPEngine/SPGraphicsArenaUtils.cpp
    ~EditorResource();                                  // 0x006c2120
};
struct S_00a16a20 {  // defined in SPAudio/SmallFunctions.cpp
    void f();                                           // 0x00a16a20
};
struct Base_006c2120 {
    Base_006c2120();
    __forceinline ~Base_006c2120() { ((EditorResource*)this)->~EditorResource(); }
};
struct Mid_00a16a20 : Base_006c2120 {
    __forceinline Mid_00a16a20(void (*initialize)()) : Base_006c2120() { initialize(); }
    __forceinline ~Mid_00a16a20() { ((S_00a16a20*)this)->f(); }
};
struct Lifetime_0120ec10 : Mid_00a16a20 {
    Lifetime_0120ec10(void (*initialize)());
};

// Retail cleanup group 0x0120ec10; FuncInfo 0x014fc894.
// @ 0x0120ec10
Lifetime_0120ec10::Lifetime_0120ec10(void (*initialize)())
    : Mid_00a16a20(initialize)
{
    initialize();
}
