// 0x008d72f0: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s008d7220/s008d7220.cpp, src/game/UTFSpore_Win32/DatabaseDirectoryFiles.cpp.
struct C_008d6770 { void FUN_008d6770(); };
struct C_008d6be0 { void FUN_008d6be0(unsigned int); };
struct C_008d6d90 { void FUN_008d6d90(unsigned int); };

extern "C" bool __fastcall FUN_008d72f0(char* self, int edx_unused)
{
    int t1009;
    int t1015;
    int t1016;
    ((C_008d6770*)((int)(self)))->FUN_008d6770();
    t1009 = (int)(((int)((int)(self))) + (int)140);
    ((C_008d6d90*)(((int)(t1009))))->FUN_008d6d90((unsigned int)(((int)(*(int*)((char*)(((int)((int)(self)))) + 152)))));
    t1015 = (int)((int)0);
    *(int*)((char*)(t1009) + 8) = (int)(((int)(t1009 + (int)4)));
    *(int*)((char*)(t1009) + 12) = (int)(t1015);
    *(unsigned char*)((char*)(t1009) + 16) = (unsigned char)((unsigned char)(t1015));
    *(int*)((char*)(t1009) + 20) = (int)(t1015);
    *(int*)((char*)(((int)(t1009 + (int)4)))) = (int)(((int)(t1009 + (int)4)));
    t1016 = (int)(((int)((int)(self))) + (int)108);
    *(int*)((char*)(((int)((int)(self)))) + 24) = (int)(t1015);
    ((C_008d6be0*)(((int)(t1016))))->FUN_008d6be0((unsigned int)(((int)(*(int*)((char*)(t1016) + 12)))));
    *(int*)((char*)(t1016) + 8) = (int)(((int)(t1016 + (int)4)));
    *(int*)((char*)(t1016) + 12) = (int)(t1015);
    *(unsigned char*)((char*)(t1016) + 16) = (unsigned char)((unsigned char)(t1015));
    *(int*)((char*)(t1016) + 20) = (int)(t1015);
    *(int*)((char*)(((int)(t1016 + (int)4)))) = (int)(((int)(t1016 + (int)4)));
    return (bool)((true));
}

