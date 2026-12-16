// SP::cStarManager: flush/save step. Refreshes the player's UFO record, then writes a log record
// (id, name, text, two timestamps) and the manager's own var-list through a serializer.
// Flags: /O2 /MD /Gy /TP /GS- /arch:SSE /fp:fast

#include <string.h>

// ---- globals and callees at fixed addresses ---------------------------------------------------
extern "C" char g_1667bac[];      // 0x01667bac  eastl gEmptyString16
extern "C" char g_1897c18[];      // 0x01897c18
extern "C" char g_14661dc[];      // 0x014661dc  save-file name
extern "C" char g_14661d0[];      // 0x014661d0  narrow text for the log record
extern "C" char g_14661f8[];      // 0x014661f8
extern "C" char g_145fba8[];      // 0x0145fba8
extern "C" char g_1689c50[];      // 0x01689c50  record layout
extern "C" char g_156c668[];      // 0x0156c668  manager layout
extern "C" char g_156c64c[];      // 0x0156c64c
extern "C" int  g_145f8d4;        // 0x0145f8d4
extern "C" int  g_145f8d8;        // 0x0145f8d8
extern "C" int  g_145f8dc;        // 0x0145f8dc
extern "C" int  g_1689644;        // 0x01689644
extern "C" int  g_1689640;        // 0x01689640

extern "C" __declspec(dllimport) long long __cdecl _time64(long long* timer);
struct Tm { int f[9]; };
extern "C" __declspec(dllimport) Tm* __cdecl _localtime64(const long long* timer);

struct WStr {                                       // eastl::string16 (16 bytes)
    wchar_t* mpBegin;
    wchar_t* mpEnd;
    wchar_t* mpCapacity;
    unsigned mAlloc;
    void Assign(const wchar_t* first, const wchar_t* last);     // 0x00423650
    void InitEmpty()
    {
        mpBegin = (wchar_t*)g_1667bac;
        mpEnd = (wchar_t*)g_1667bac;
        mpCapacity = (wchar_t*)(g_1667bac + 2);
    }
    void Set(const WStr* src)
    {
        if (src != this)
            Assign(src->mpBegin, src->mpEnd);
    }
    void Free()
    {
        int bytes = (int)((char*)mpCapacity - (char*)mpBegin);
        if ((bytes & ~1) > 2 && mpBegin)
            operator delete[](mpBegin);
    }
};

struct LogRec {                                     // 0x70 bytes, serialized by layout g_1689c50
    int  mId;
    int  mCategory;
    WStr mName;
    WStr mText;
    Tm   mTimeA;
    Tm   mTimeB;
};

struct C3 {                                         // SP::cDataSerializerGeneric holder, 12 bytes
    unsigned d0;
    unsigned d1;
    void*    mpStream;
    C3* ctorB(void* job, void* a, void* b, void* c);            // 0x00693d60 (ret 0x10)
    void FUN_00692ea0();                                        // 0x00692ea0
    void FUN_00693900();                                        // 0x00693900
};

struct cVarListSerializer {                         // 0xa14 bytes
    unsigned mData[0x285];
    void Ctor(const void* owner, const void* layout, unsigned id);   // 0x00692f90 (ret 0xc)
    void Serialize(void* stream);                               // 0x00692900 (ret 4)
};

struct cSaveJob {                                   // refcounted save-file object
    virtual void s0();
    virtual void s1();
    virtual void s2();
    virtual void s3();
    virtual void s4();
    virtual void s5();
    virtual void s6();
    virtual void s7();
    virtual void s8();
    virtual void s9();
    virtual void s10();
    virtual void s11();
};
struct cSaveStream {
    virtual void s0();
    virtual void s1();
    virtual void s2();
    virtual void s3();
    virtual void s4();
    virtual void s5();
    virtual void s6();
    virtual void s7();
};
struct cNotifier {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3();
    virtual void s4(); virtual void s5(); virtual void s6(); virtual void s7();
    virtual void s8(const void* arg);
};

struct cSPGameDataUFO {                             // the player's record
    int  mPad00[4];
    int  mField10;
    int  mField14;
    Tm   mTime;                                     // +0x18
    void FUN_00bb9b00(int a, int b);                // 0x00bb9b00 (ret 8)
    void FUN_00bb9b80();                            // 0x00bb9b80
};

struct ListSeg { char mData[0x1c]; void Assign(const void* p); };     // 0x00b21da0 (ret 4)
struct cGameTime;

struct UFOList {
    cSPGameDataUFO** mpBegin;
    cSPGameDataUFO** mpEnd;
    cSPGameDataUFO** mpCapacity;
    void erase(cSPGameDataUFO** it);                // 0x00bf3420 (ret 4)
};

extern "C" cNotifier*  __cdecl FUN_00f48a80();
extern "C" void*       __cdecl FUN_01021300();      // GetPlayerEmpire
extern "C" cSPGameDataUFO* __fastcall FUN_00c30c60(void* empire);
extern "C" cSPGameDataUFO* __cdecl FUN_01021240();
extern "C" void        __cdecl FUN_01021370();
extern "C" cSaveJob*   __cdecl FUN_00688fa0(const void* path);
extern "C" void        __cdecl FUN_006891f0(const void* from, const void* to);
extern "C" WStr*       __cdecl FUN_0093c5a0(WStr* out, const char* s, int len);
extern "C" cGameTime*  __cdecl FUN_00b3d380();
struct cSimState { char mPad[0x3c0]; ListSeg mSeg3c0; };
extern "C" cSimState* __cdecl FUN_004010a0();
extern "C" void        __fastcall FUN_00d167e0(LogRec* rec);

static __forceinline cSPGameDataUFO** FindUFO(cSPGameDataUFO** first, cSPGameDataUFO** last, cSPGameDataUFO* value)
{
    cSPGameDataUFO** p = first;
    cSPGameDataUFO** h = p;
    while (h != last && *h != value)
        ++h;
    p = h;
    return p;
}

struct cStarManager {
    char     mPad00[0x68];
    int      mId68;
    WStr     mName6c;
    Tm       mTime7c;
    char     mPada0[0xdc - 0xa0];
    UFOList  mPlanets;                              // +0xdc
    char     mPade8[0x1dc - 0xe8];
    cSPGameDataUFO* mpPlayerUFO;                    // +0x1dc
    char     mPad1e0[0x204 - 0x1e0];
    int      mField204;
    char     mPad208[0x21c - 0x208];
    char     mbActive;                              // +0x21c

    void FUN_00ba6e00(int a);                       // 0x00ba6e00 (ret 4)
    void FUN_00bac3a0();                            // 0x00bac3a0
    void FUN_00baf880();                            // 0x00baf880
    void FUN_00bb4ba0();                            // 0x00bb4ba0
};

// @ 0x00bb4ba0
void cStarManager::FUN_00bb4ba0()
{
    if (!mbActive)
        return;
    FUN_00ba6e00(0);
    FUN_00bac3a0();
    FUN_00baf880();
    FUN_00f48a80()->s8(g_14661f8);
    if (FUN_01021300()) {
        if (mpPlayerUFO) {
            long long now = _time64(0);
            Tm* lt = _localtime64(&now);
            if (lt) {
                mpPlayerUFO->mTime = *lt;
            } else {
                Tm* z = &mpPlayerUFO->mTime;
                memset(z, 0, sizeof(Tm));
            }
            mpPlayerUFO->mField10 = g_145f8d4;
            mpPlayerUFO->mField14 = g_145f8d8;
            mpPlayerUFO->FUN_00bb9b00(2, 1);
            mpPlayerUFO->FUN_00bb9b80();
        }
        cSPGameDataUFO* ufo = FUN_00c30c60(FUN_01021300()) ? FUN_00c30c60(FUN_01021300()) : FUN_01021240();
        if (ufo) {
            cSPGameDataUFO** end = mPlanets.mpEnd;
            cSPGameDataUFO** it = FindUFO(mPlanets.mpBegin, mPlanets.mpEnd, ufo);
            if (it != end)
                mPlanets.erase(it);
        }
        FUN_01021370();
    }

    cSaveJob* job = FUN_00688fa0(g_14661dc);
    if (job) {
        job->s0();
        C3 c3;
        c3.ctorB(job, g_1897c18, g_1897c18, g_1897c18);
        c3.FUN_00692ea0();

        LogRec rec;
        rec.mName.InitEmpty();
        rec.mText.InitEmpty();
        rec.mId = mId68;
        rec.mName.Set(&mName6c);
        rec.mTimeA = mTime7c;
        rec.mCategory = g_145f8dc;
        WStr tmp;
        rec.mText.Set(FUN_0093c5a0(&tmp, g_14661d0, -1));
        tmp.Free();

        long long now = _time64(0);
        Tm* lt = _localtime64(&now);
        if (lt) {
            rec.mTimeB = *lt;
        } else {
            Tm* z = &rec.mTimeB;
            memset(z, 0, sizeof(Tm));
        }

        void* stream = c3.mpStream;
        cVarListSerializer serRec;
        serRec.Ctor(&rec, g_1689c50, 0x1a80d26);
        serRec.Serialize(stream);
        g_1689644 = (int)FUN_00b3d380();
        g_1689640 = mField204;
        {
            cSimState* sim = FUN_004010a0();
            sim->mSeg3c0.Assign(g_156c64c);
        }

        cVarListSerializer serMgr;
        serMgr.Ctor(this, g_156c668, 0x1a80d26);
        serMgr.Serialize(c3.mpStream);
        {
            cSimState* sim = FUN_004010a0();
            sim->mSeg3c0.Assign(g_156c64c);
        }
        FUN_00d167e0(&rec);
        c3.FUN_00693900();
    }
    job->s11();
    cSaveStream* stream = (cSaveStream*)((char*)job + 4);
    stream->s7();
    stream->s2();
    FUN_006891f0(g_14661dc, g_145fba8);
    job->s1();
}
