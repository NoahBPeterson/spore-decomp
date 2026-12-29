// Small functions (accessors, forwarders) whose own source file is not known yet. They are here so that their callers link.


// @ 0x01134370
extern char g_015ba67c;
extern "C" void* FUN_01134370() throw(...) { return &g_015ba67c; }

// @ 0x011343a0
extern char g_015ba69c;
extern "C" void* FUN_011343a0() throw(...) { return &g_015ba69c; }

// @ 0x011346c0
extern char g_015ba6bc;
extern "C" void* FUN_011346c0() throw(...) { return &g_015ba6bc; }

// @ 0x011346d0
extern char g_015ba6dc;
extern "C" void* FUN_011346d0() throw(...) { return &g_015ba6dc; }

// @ 0x011346f0
extern char g_015ba6fc;
extern "C" void* FUN_011346f0() throw(...) { return &g_015ba6fc; }

// @ 0x01134710
extern char g_015ba71c;
extern "C" void* FUN_01134710() throw(...) { return &g_015ba71c; }

// @ 0x01134720
extern char g_015ba73c;
extern "C" void* FUN_01134720() throw(...) { return &g_015ba73c; }

// @ 0x01134730
extern char g_015ba75c;
extern "C" void* FUN_01134730() throw(...) { return &g_015ba75c; }

// @ 0x01134ad0
extern char g_015ba77c;
extern "C" void* FUN_01134ad0() throw(...) { return &g_015ba77c; }

// @ 0x01136af0
extern char g_015ba79c;
extern "C" void* FUN_01136af0() throw(...) { return &g_015ba79c; }

// @ 0x01136c30
extern char g_015ba7bc;
extern "C" void* FUN_01136c30() throw(...) { return &g_015ba7bc; }

// @ 0x01136c40
extern char g_015ba7d8;
extern "C" void* FUN_01136c40() throw(...) { return &g_015ba7d8; }

// @ 0x01136c50
extern char g_015ba7f4;
extern "C" void* FUN_01136c50() throw(...) { return &g_015ba7f4; }

// @ 0x01136e00
extern char g_015baa58;
extern "C" void* FUN_01136e00() throw(...) { return &g_015baa58; }

// @ 0x011370c0
extern char g_015bae10;
extern "C" void* FUN_011370c0() throw(...) { return &g_015bae10; }

// @ 0x01137120
extern char g_015baed8;
extern "C" void* FUN_01137120() throw(...) { return &g_015baed8; }

// @ 0x011373b0
extern char g_015bb0e0;
extern "C" void* FUN_011373b0() throw(...) { return &g_015bb0e0; }

// @ 0x011376c0
extern char g_015bb188;
extern "C" void* FUN_011376c0() throw(...) { return &g_015bb188; }

// @ 0x011406d0
extern "C" void F_0113fec0() throw(...);
extern "C" void FUN_011406d0() throw(...) { F_0113fec0(); }

// @ 0x0114e210
#pragma pack(push, 1)
struct ReverbAllPass_01139fe0 { char pad0[0x10]; float fa; float fb; void SetGains(float a0, float a1); };
#pragma pack(pop)
void ReverbAllPass_01139fe0::SetGains(float a0, float a1) { fa = a0; fb = a1; }

// Globals this file owns
extern char g_015ba79c;   // 0x015ba79c

// 0x01136e10: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s011369e0/s011369e0.cpp.
// @ 0x01136e10
extern "C" void __fastcall FUN_01136e10(char* self, int edx_unused)
{
    float t1001;
    int t1003;
    int t1004;
    t1001 = (float)((float)0);
    t1003 = (int)((int)(self) + (int)64);
    t1004 = (int)((int)18);
    do {
        *(float*)((char*)(t1003)) = (float)(t1001);
        t1003 = (int)(t1003 + (int)8);
        t1004 = (int)(t1004 - (int)1);
    } while (t1004 != (int)0);
    *(float*)((char*)((int)(self)) + 232) = (float)(t1001);
    *(float*)((char*)((int)(self)) + 280) = (float)(t1001);
    *(float*)((char*)((int)(self)) + 304) = (float)(t1001);
    *(float*)((char*)((int)(self)) + 236) = (float)(t1001);
    *(float*)((char*)((int)(self)) + 284) = (float)(t1001);
    *(float*)((char*)((int)(self)) + 308) = (float)(t1001);
    *(float*)((char*)((int)(self)) + 240) = (float)(t1001);
    *(float*)((char*)((int)(self)) + 288) = (float)(t1001);
    *(float*)((char*)((int)(self)) + 312) = (float)(t1001);
    *(float*)((char*)((int)(self)) + 244) = (float)(t1001);
    *(float*)((char*)((int)(self)) + 292) = (float)(t1001);
    *(float*)((char*)((int)(self)) + 316) = (float)(t1001);
    *(float*)((char*)((int)(self)) + 248) = (float)(t1001);
    *(float*)((char*)((int)(self)) + 296) = (float)(t1001);
    *(float*)((char*)((int)(self)) + 320) = (float)(t1001);
    *(float*)((char*)((int)(self)) + 252) = (float)(t1001);
    *(float*)((char*)((int)(self)) + 300) = (float)(t1001);
    *(float*)((char*)((int)(self)) + 324) = (float)(t1001);
    return;
}

// @ 0x01137150
struct SizedRecords_s01137150 { char pad0[8]; unsigned char mCount; };   // 28-byte records after a 128-byte header
extern "C" int __cdecl FUN_01137150(const SizedRecords_s01137150* info) throw(...)
{
    return info->mCount * 28 + 128;
}
