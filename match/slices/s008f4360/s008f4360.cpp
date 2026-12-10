// 0x008f4360: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s008f3530/s008f3530.cpp, src/game/UTFSpore_Win32/CSSParser.cpp.
extern "C" void _ReadWriteBarrier(void);
#pragma intrinsic(_ReadWriteBarrier)
struct C_008f3d90 { void FUN_008f3d90(); };

extern "C" bool __fastcall FUN_008f4360(char* self, int edx_unused, int a4)
{
    int t1001;
    int t1002;
    int t1003;
    int t1004;
    int t1005;
    int t1006;
    int t1007;
    bool t1011;
    bool t1012;
    t1001 = (int)(*(int*)((char*)((int)(self)) + 40));
    if (t1001 == (int)(a4)) {
        t1002 = (int)(*(int*)((char*)((int)(self)) + 20));
        t1003 = (int)(*(int*)((char*)((int)(self)) + 56));
        *(int*)((char*)((int)(self)) + 56) = (int)(t1002);
        _ReadWriteBarrier();
        *(int*)((char*)((int)(self)) + 20) = (int)(t1003);
        _ReadWriteBarrier();
        t1004 = (int)(*(int*)((char*)((int)(self)) + 24));
        t1005 = (int)(*(int*)((char*)((int)(self)) + 60));
        *(int*)((char*)((int)(self)) + 60) = (int)(t1004);
        _ReadWriteBarrier();
        *(int*)((char*)((int)(self)) + 24) = (int)(t1005);
        _ReadWriteBarrier();
        t1006 = (int)(*(int*)((char*)((int)(self)) + 28));
        t1007 = (int)(*(int*)((char*)((int)(self)) + 64));
        *(int*)((char*)((int)(self)) + 64) = (int)(t1006);
        _ReadWriteBarrier();
        *(int*)((char*)((int)(self)) + 28) = (int)(t1007);
        ((C_008f3d90*)((int)(self)))->FUN_008f3d90();
        t1011 = true;
        return (bool)(t1011);
    }
    t1012 = false;
    return (bool)(t1012);
}
